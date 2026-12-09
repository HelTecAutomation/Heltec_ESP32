# Heltec WiFi LoRa 32 V3

Select `heltec_wifi_lora_32_v3` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3FN8, 8 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `vext_power` | GPIO36, active low, switched with the OLED |
| `oled_ssd1306` | 128 × 64, SDA GPIO17, SCL GPIO18, RST GPIO21, 7-bit I2C address `0x3C` |
| `gpio_led` | GPIO35, active high, initially off |
| `gpio_prg` | GPIO0, input with pull-up |
| `spi_lora` | SX1262 SPI2 with SCK GPIO9, MOSI GPIO10, MISO GPIO11 |
| `gpio_lora_cs` | GPIO8, initial level 1 |
| `gpio_lora_reset` | GPIO12, initial level 1 |
| `gpio_lora_busy` | GPIO13 |
| `gpio_lora_dio1` | GPIO14 |

Vext also powers the OLED pull-ups and the Vext header. Deinitializing the OLED switches off that rail.

GPIO37 enables the battery divider. Active low on V3 and V3.1, active high on V3.2. Sample GPIO1 with ADC1 channel 0 while the divider is enabled. The 390 kΩ / 100 kΩ divider gives a nominal battery voltage of 4.9 times the calibrated ADC input voltage.

The application can attach a SX1262 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

`oled_ssd1306` returns an `esp_lcd_panel_handle_t`. Enable the display with `esp_lcd_panel_disp_on_off()` when the image is ready.

## Attach an SX1262 SPI device

After `esp_board_manager_init()`, borrow `spi_lora` and attach the radio to the initialized SPI host. The following snippet prepares the SPI device within the application.

```c
#include "driver/spi_master.h"
#include "esp_board_manager.h"
#include "periph_spi.h"

/* In application code after esp_board_manager_init(): */
void *handle = NULL;
ESP_ERROR_CHECK(esp_board_manager_get_periph_handle("spi_lora", &handle));
const periph_spi_handle_t *bus = handle;
const spi_device_interface_config_t radio_config = {
    .clock_speed_hz = 1000000,
    .mode = 0,
    .spics_io_num = 8,
    .queue_size = 1,
};
spi_device_handle_t radio;
ESP_ERROR_CHECK(spi_bus_add_device(bus->spi_port, &radio_config, &radio));
```

If the radio driver attaches its own SPI device, pass it `bus->spi_port` and let it manage the attachment. Before `esp_board_manager_deinit()`, stop radio activity and release the device with `spi_bus_remove_device()` or the radio driver's shutdown API. Board Manager handles SPI bus initialization and release.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wifi_lora_32_V3/pins_arduino.h)
- [WiFi_LoRa_32_V3_FactoryTest_V1](../../../examples/Factory_Test/WiFi_LoRa_32_V3/WiFi_LoRa_32_V3_FactoryTest_V1/WiFi_LoRa_32_V3_FactoryTest_V1.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [Heltec schematics and resources](https://resource.heltec.cn/download/WiFi_LoRa_32_V3)
