# Heltec WiFi Kit 32 V1

Select `heltec_wifi_kit_32_v1` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-D0WDQ6, 4 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `oled_ssd1306` | 128 × 64, SDA GPIO4, SCL GPIO15, RST GPIO16, 7-bit I2C address `0x3C` |
| `gpio_led` | GPIO25, active high, initially off |
| `gpio_prg` | GPIO0, input with pull-up |

`oled_ssd1306` returns an `esp_lcd_panel_handle_t`. Enable the display with `esp_lcd_panel_disp_on_off()` when the image is ready.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wifi_kit_32/pins_arduino.h)
- [WIFI_Kit_32_FactoryTest](../../../examples/Factory_Test/WIFI_Kit_32_FactoryTest/WIFI_Kit_32_FactoryTest.ino)
- [V1 schematic](https://resource.heltec.cn/download/WiFi_Kit_32/WIFI_Kit_32_Schematic_diagram_V1.PDF)
