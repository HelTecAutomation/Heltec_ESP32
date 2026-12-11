# Heltec WiFi Kit 32 V2 / V2.1

Select `heltec_wifi_kit_32_v2` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32, 8 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `vext_power` | GPIO21, active low, switched with the OLED |
| `oled_ssd1306` | 128 × 64, SDA GPIO4, SCL GPIO15, RST GPIO16, 7-bit I2C address `0x3C` |
| `gpio_led` | GPIO25, active high, initially off |
| `gpio_prg` | GPIO0, input with pull-up |

The V2/V2.1 schematic specifies 8 MB flash. Battery ADC routing changed from GPIO13 on V2 to GPIO37 on V2.1.

`oled_ssd1306` returns an `esp_lcd_panel_handle_t`. Enable the display with `esp_lcd_panel_disp_on_off()` when the image is ready.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wifi_kit_32/pins_arduino.h)
- [WIFI_Kit_32_FactoryTest](../../../examples/Factory_Test/WIFI_Kit_32_FactoryTest/WIFI_Kit_32_FactoryTest.ino)
- [V2 schematic](https://resource.heltec.cn/download/WiFi_Kit_32/WIFI_Kit_32_Schematic_diagram_V2.pdf)
- [Hardware update logs](https://docs.heltec.org/en/node/esp32/hardware_update_log.html#wifi-kit-32-hardware-update-logs)
