/*
 * SPDX-FileCopyrightText: 2026 Heltec Automation
 * SPDX-License-Identifier: MIT
 */

#if __has_include("esp_lcd_panel_st7789.h")

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_check.h"
#include "esp_lcd_panel_ops.h"
#include "esp_lcd_panel_st7789.h"

static const char *TAG = "heltec_tft";

__attribute__((weak)) esp_err_t lcd_panel_factory_entry_t(esp_lcd_panel_io_handle_t io,
                                                         const esp_lcd_panel_dev_config_t *panel_dev_config,
                                                         esp_lcd_panel_handle_t *ret_panel)
{
    // The panel supply is enabled by the board's GPIO control device.
    vTaskDelay(pdMS_TO_TICKS(100));
    esp_lcd_panel_handle_t panel = NULL;
    ESP_RETURN_ON_ERROR(esp_lcd_new_panel_st7789(io, panel_dev_config, &panel),
                        TAG, "Create TFT panel failed");

    esp_err_t ret = esp_lcd_panel_set_gap(panel, 0, 35);
    if (ret != ESP_OK) {
        ESP_ERROR_CHECK_WITHOUT_ABORT(esp_lcd_panel_del(panel));
        return ret;
    }
    *ret_panel = panel;
    return ESP_OK;
}

#endif  // __has_include("esp_lcd_panel_st7789.h")
