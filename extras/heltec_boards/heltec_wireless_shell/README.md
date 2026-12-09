# Heltec Wireless Shell V1

Select `heltec_wireless_shell` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-PICO-D4, 4 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO0, input with pull-up |
| `vext_power` | GPIO21, active low, initially off |
| `spi_lora` | SX1276 SPI2 with SCK GPIO5, MOSI GPIO27, MISO GPIO19 |
| `gpio_lora_cs` | GPIO18, initial level 1 |
| `gpio_lora_reset` | GPIO14, initial level 1 |
| `gpio_lora_dio1` | GPIO35 |
| `gpio_lora_dio0` | GPIO26 |
| `gpio_lora_dio2` | GPIO34 |

The module exposes GPIO0 for a PRG switch and GPIO25 for a carrier LED.

The application can attach a SX1276 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wireless_stick_lite/pins_arduino.h)
- [Wireless_Shell_FactoryTest](../../../examples/Factory_Test/Wireless_Shell_FactoryTest/Wireless_Shell_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [V1 pinout](https://resource.heltec.cn/download/Wireless_Shell/Wireless_Shell.pdf)
- [V1 datasheet](https://resource.heltec.cn/download/Wireless_Shell/shell.pdf)
