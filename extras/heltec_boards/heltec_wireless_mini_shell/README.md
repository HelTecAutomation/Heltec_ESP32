# Heltec Wireless Mini Shell (HT-CT62)

Select `heltec_wireless_mini_shell` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-C3FN4, 4 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO9, input with pull-up |
| `spi_lora` | SX1262 SPI2 with SCK GPIO10, MOSI GPIO7, MISO GPIO6 |
| `gpio_lora_cs` | GPIO8, initial level 1 |
| `gpio_lora_reset` | GPIO5, initial level 1 |
| `gpio_lora_busy` | GPIO4 |
| `gpio_lora_dio1` | GPIO3 |

The PRG GPIO is the module boot strap. The factory sketch exercises an OLED and LED on a carrier.

The application can attach a SX1262 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wireless_mini_shell/pins_arduino.h)
- [WIRELESS_MINI_SHELL_FactoryTest](../../../examples/Factory_Test/WIRELESS_MINI_SHELL_FactoryTest/WIRELESS_MINI_SHELL_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [HT-CT62 datasheet](https://resource.heltec.cn/download/HT-CT62/HT-CT62%28Rev1.1%29.pdf)
