/*
 * SPDX-FileCopyrightText: 2026 Heltec Automation
 * SPDX-License-Identifier: MIT
 */

#if __has_include("gen_board_device_custom.h")

#include <stddef.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/i2c_master.h"
#include "esp_check.h"
#include "esp_lcd_io_i2c.h"
#include "esp_lcd_panel_dev.h"
#include "esp_lcd_panel_io.h"
#include "esp_lcd_panel_ops.h"
#include "esp_lcd_panel_ssd1306.h"
#include "esp_board_device.h"
#include "esp_board_entry.h"
#include "esp_board_periph.h"
#include "gen_board_device_custom.h"

static const char *TAG = "heltec_oled";
static const char *OLED_DEVICE = "oled_ssd1306";
static const char *VEXT_DEVICE = "vext_power";

// Each board has one OLED. Keep its IO and bus reference outside the native panel.
static struct {
    esp_lcd_panel_handle_t panel;
    esp_lcd_panel_io_handle_t io;
    const char *bus_name;
} s_oled;

static esp_err_t oled_ssd1306_release(void)
{
    if (s_oled.panel != NULL) {
        ESP_RETURN_ON_ERROR(esp_lcd_panel_del(s_oled.panel), TAG, "Delete panel failed");
        s_oled.panel = NULL;
    }
    if (s_oled.io != NULL) {
        ESP_RETURN_ON_ERROR(esp_lcd_panel_io_del(s_oled.io), TAG, "Delete panel IO failed");
        s_oled.io = NULL;
    }
    if (s_oled.bus_name != NULL) {
        ESP_RETURN_ON_ERROR(esp_board_periph_unref_handle(s_oled.bus_name), TAG, "Release I2C reference failed");
        s_oled.bus_name = NULL;
    }
    return ESP_OK;
}

static int oled_ssd1306_init(void *cfg, int cfg_size, void **device_handle)
{
    esp_err_t ret = ESP_OK;
    const dev_custom_oled_ssd1306_config_t *config = cfg;
    ESP_GOTO_ON_FALSE(config && cfg_size == (int)sizeof(*config) && device_handle &&
                      config->peripheral_count == 1 && config->peripheral_name,
                      ESP_ERR_INVALID_ARG, fail, TAG, "Invalid SSD1306 configuration");

    ESP_GOTO_ON_ERROR(oled_ssd1306_release(), fail, TAG, "Previous OLED cleanup failed");
    // Vext also supplies the I2C pull-ups. Allow the supply to settle.
    vTaskDelay(pdMS_TO_TICKS(100));
    void *bus = NULL;
    ESP_GOTO_ON_ERROR(esp_board_periph_ref_handle(config->peripheral_name, &bus),
                      fail, TAG, "Get I2C bus failed");
    s_oled.bus_name = config->peripheral_name;

    i2c_master_bus_handle_t i2c_bus = bus;
    const esp_lcd_panel_io_i2c_config_t io_config = {
        .dev_addr = config->i2c_addr,
        .scl_speed_hz = config->scl_speed_hz,
        .control_phase_bytes = 1,
        .dc_bit_offset = 6,
        .lcd_cmd_bits = 8,
        .lcd_param_bits = 8,
    };
    ESP_GOTO_ON_ERROR(esp_lcd_new_panel_io_i2c(i2c_bus, &io_config, &s_oled.io),
                      fail, TAG, "Create SSD1306 panel IO failed");

    esp_lcd_panel_ssd1306_config_t ssd1306_config = { .height = config->height };
    const esp_lcd_panel_dev_config_t panel_config = {
        .reset_gpio_num = config->reset_gpio_num,
        .bits_per_pixel = 1,
        .vendor_config = &ssd1306_config,
    };
    ESP_GOTO_ON_ERROR(esp_lcd_new_panel_ssd1306(s_oled.io, &panel_config, &s_oled.panel),
                      fail, TAG, "Create SSD1306 panel failed");

    ESP_GOTO_ON_ERROR(esp_lcd_panel_reset(s_oled.panel), fail, TAG, "Reset SSD1306 failed");
    ESP_GOTO_ON_ERROR(esp_lcd_panel_init(s_oled.panel), fail, TAG, "Initialize SSD1306 failed");
    ESP_GOTO_ON_ERROR(esp_lcd_panel_set_gap(s_oled.panel, config->column_offset, 0),
                      fail, TAG, "Set SSD1306 column offset failed");
    *device_handle = s_oled.panel;
    return ESP_OK;

fail:
    ESP_ERROR_CHECK_WITHOUT_ABORT(oled_ssd1306_release());
    ESP_ERROR_CHECK_WITHOUT_ABORT(esp_board_device_power_ctrl(OLED_DEVICE, false));
    ESP_ERROR_CHECK_WITHOUT_ABORT(esp_board_device_deinit(VEXT_DEVICE));
    return ret;
}

static int oled_ssd1306_deinit(void *device_handle)
{
    (void)device_handle;
    ESP_RETURN_ON_ERROR(oled_ssd1306_release(), TAG, "Release OLED failed");
    return esp_board_device_power_ctrl(OLED_DEVICE, false);
}

CUSTOM_DEVICE_IMPLEMENT(oled_ssd1306, oled_ssd1306_init, oled_ssd1306_deinit);

#endif
