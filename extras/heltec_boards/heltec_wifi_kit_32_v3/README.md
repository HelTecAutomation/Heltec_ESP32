# Heltec WiFi Kit 32 V3

Select `heltec_wifi_kit_32_v3` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3FN8, 8 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `vext_power` | GPIO36, active low, switched with the OLED |
| `oled_ssd1306` | 128 × 64, SDA GPIO17, SCL GPIO18, RST GPIO21, 7-bit I2C address `0x3C` |
| `gpio_led` | GPIO35, active high, initially off |
| `gpio_prg` | GPIO0, input with pull-up |

Vext also powers the OLED pull-ups and the Vext header. Deinitializing the OLED switches off that rail.

GPIO37 enables the battery divider. Active low on the original board and V3.2. Sample GPIO1 with ADC1 channel 0 while the divider is enabled. The 390 kΩ / 100 kΩ divider gives a nominal battery voltage of 4.9 times the calibrated ADC input voltage.

`oled_ssd1306` returns an `esp_lcd_panel_handle_t`. Enable the display with `esp_lcd_panel_disp_on_off()` when the image is ready.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wifi_kit_32_V3/pins_arduino.h)
- [WiFi_Kit_32_V3_FactoryTest](../../../examples/Factory_Test/WiFi_Kit_32_V3_FactoryTest/WiFi_Kit_32_V3_FactoryTest.ino)
- [Heltec schematics and resources](https://resource.heltec.cn/download/WiFi_Kit_32_V3)
