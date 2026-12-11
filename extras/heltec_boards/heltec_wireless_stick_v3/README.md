# Heltec Wireless Stick V3

Select `heltec_wireless_stick_v3` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3FN8, 8 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `vext_power` | GPIO36, active low, switched with the OLED |
| `oled_ssd1306` | 64 × 32, SDA GPIO17, SCL GPIO18, RST GPIO21, 7-bit I2C address `0x3C` |
| `gpio_led` | GPIO35, active high, initially off |
| `gpio_prg` | GPIO0, input with pull-up |
| `spi_lora` | SX1262 SPI2 with SCK GPIO9, MOSI GPIO10, MISO GPIO11 |
| `gpio_lora_cs` | GPIO8, initial level 1 |
| `gpio_lora_reset` | GPIO12, initial level 1 |
| `gpio_lora_busy` | GPIO13 |
| `gpio_lora_dio1` | GPIO14 |

The application can attach a SX1262 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

`oled_ssd1306` returns an `esp_lcd_panel_handle_t`. Enable the display with `esp_lcd_panel_disp_on_off()` when the image is ready.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wireless_stick_v3/pins_arduino.h)
- [Wireless_Stick_V3_FactoryTest](../../../examples/Factory_Test/Wireless_Stick_V3_FactoryTest/Wireless_Stick_V3_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [V3 schematic](https://resource.heltec.cn/download/Wireless_Stick_V3/HTIT-WS_V3_Schematic_Diagram.pdf)
