# Heltec WiFi LoRa 32 V1

Select `heltec_wifi_lora_32_v1` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-D0WDQ6, 4 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `oled_ssd1306` | 128 × 64, SDA GPIO4, SCL GPIO15, RST GPIO16, 7-bit I2C address `0x3C` |
| `gpio_led` | GPIO25, active high, initially off |
| `gpio_prg` | GPIO0, input with pull-up |
| `spi_lora` | SX1276 SPI2 with SCK GPIO5, MOSI GPIO27, MISO GPIO19 |
| `gpio_lora_cs` | GPIO18, initial level 1 |
| `gpio_lora_reset` | GPIO14, initial level 1 |
| `gpio_lora_dio1` | GPIO33 |
| `gpio_lora_dio0` | GPIO26 |

The application can attach a SX1276 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

`oled_ssd1306` returns an `esp_lcd_panel_handle_t`. Enable the display with `esp_lcd_panel_disp_on_off()` when the image is ready.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wifi_lora_32/pins_arduino.h)
- [LoRa wiring](../../../src/driver/board-config.h)
- [V1 schematic](https://resource.heltec.cn/download/WiFi_LoRa_32/V1/WIFI_LoRa_32%28868-915version%29Schematic_diagram.PDF)
