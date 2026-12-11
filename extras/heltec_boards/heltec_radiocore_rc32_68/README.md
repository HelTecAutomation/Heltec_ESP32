# Heltec RadioCore RC32-68

Select `heltec_radiocore_rc32_68` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3R8, 16 MB flash, and 8 MB octal PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO0, input with pull-up |
| `halow_power` | GPIO3, active high, initially on |
| `gpio_adc_enable` | GPIO15, initial level 0 |
| `spi_halow` | HC01 SPI2 with SCK GPIO11, MOSI GPIO12, MISO GPIO13 |
| `gpio_halow_cs` | GPIO10, initial level 1 |
| `gpio_halow_reset` | GPIO9, initial level 1 |
| `gpio_halow_wake` | GPIO8 |
| `gpio_halow_busy` | GPIO1 |
| `gpio_halow_irq` | GPIO14 |

Attach an HC01 Wi-Fi HaLow driver to `spi_halow`. The driver configures GPIO8 as a wake output and performs the radio startup sequence.

GPIO15 enables the battery divider. Read GPIO7 while GPIO15 is high.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_rc32/pins_arduino.h)
- [RC32-68 V1.0 schematic](https://resource.heltec.cn/download/RadioCore/RC32/schematic/RC32-68/RC32-68_V1.0.PDF)
