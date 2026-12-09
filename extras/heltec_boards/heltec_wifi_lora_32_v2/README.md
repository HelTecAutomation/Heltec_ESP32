# Heltec WiFi LoRa 32 V2 / V2.1

Select `heltec_wifi_lora_32_v2` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32, 8 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `vext_power` | GPIO21, active low, switched with the OLED |
| `oled_ssd1306` | 128 × 64, SDA GPIO4, SCL GPIO15, RST GPIO16, 7-bit I2C address `0x3C` |
| `gpio_led` | GPIO25, active high, initially off |
| `gpio_prg` | GPIO0, input with pull-up |
| `spi_lora` | SX1276 SPI2 with SCK GPIO5, MOSI GPIO27, MISO GPIO19 |
| `gpio_lora_cs` | GPIO18, initial level 1 |
| `gpio_lora_reset` | GPIO14, initial level 1 |
| `gpio_lora_dio1` | GPIO35 |
| `gpio_lora_dio0` | GPIO26 |
| `gpio_lora_dio2` | GPIO34 |

Battery ADC routing changed from GPIO13 on V2 to GPIO37 on V2.1.

The application can attach a SX1276 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

`oled_ssd1306` returns an `esp_lcd_panel_handle_t`. Enable the display with `esp_lcd_panel_disp_on_off()` when the image is ready.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wifi_lora_32_V2/pins_arduino.h)
- [WiFi_LoRa_32_V2_FactoryTest](../../../examples/Factory_Test/WiFi_LoRa_32_V2_FactoryTest/WiFi_LoRa_32_V2_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [V2.1 schematic](https://resource.heltec.cn/download/WiFi_LoRa_32/V2.1/WIFI_LoRa_32_V2.1%28868-915%29.PDF)
- [Hardware update logs](https://docs.heltec.org/en/node/esp32/wifi_lora_32/hardware_update_log.html)
