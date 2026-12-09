# Heltec HT-DE01 Universal E-Ink Driver

Select `heltec_ht_de01` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3FN8, 8 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO0, input with pull-up |
| `gpio_led` | GPIO18, active high, initially off |
| `vext_power` | GPIO45, active low, initially on |
| `spi_epaper` | E-Ink bus with SCK GPIO3, MOSI GPIO2 |
| `gpio_epaper_cs` | GPIO5, initial level 1 |
| `gpio_epaper_dc` | GPIO4, initial level 0 |
| `gpio_epaper_reset` | GPIO6, initial level 1 |
| `gpio_epaper_busy` | GPIO7 |

The schematic and Arduino `LED` constant assign the status LED to GPIO18.

Use the panel driver for the display fitted on the board. BMGR supplies the bus and GPIOs for that driver.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_ht_de01/pins_arduino.h)
- [HT-DE01 schematic](https://resource.heltec.cn/download/HT-DE01/HTDE01_sch.pdf)
