# Heltec RadioCore RC32 (no RF module)

Select `heltec_radiocore_rc32` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3R8, 16 MB flash, and 8 MB octal PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO0, input with pull-up |
| `vext_power` | GPIO3, active high, initially off |
| `gpio_adc_enable` | GPIO15, initial level 0 |

The RC32 base model leaves the radio footprint unpopulated. GPIO15 enables the battery divider. Read GPIO7 while GPIO15 is high.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_rc32/pins_arduino.h)
- [RC32 V1.0 schematic](https://resource.heltec.cn/download/RadioCore/RC32/schematic/RC32/RC32_V1.0.PDF)
