# Heltec Wireless Paper V1.0 / V1.1

Select `heltec_wireless_paper` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3FN8, 8 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO0, input with pull-up |
| `gpio_led` | GPIO18, active high, initially off |
| `vext_power` | GPIO45, active low, initially on |
| `spi_lora` | SX1262 SPI2 with SCK GPIO9, MOSI GPIO10, MISO GPIO11 |
| `gpio_lora_cs` | GPIO8, initial level 1 |
| `gpio_lora_reset` | GPIO12, initial level 1 |
| `gpio_lora_busy` | GPIO13 |
| `gpio_lora_dio1` | GPIO14 |
| `spi_epaper` | E-Ink bus with SCK GPIO3, MOSI GPIO2 |
| `gpio_epaper_cs` | GPIO4, initial level 1 |
| `gpio_epaper_dc` | GPIO5, initial level 0 |
| `gpio_epaper_reset` | GPIO6, initial level 1 |
| `gpio_epaper_busy` | GPIO7 |

The V1.0, V1.1 and E0213A367 factory sketches use the same SPI and control wiring. Select the panel driver based on the fitted display.

The application can attach a SX1262 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

Use the panel driver for the display fitted on the board. BMGR supplies the bus and GPIOs for that driver.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wireless_paper/pins_arduino.h)
- [Wireless_Paper_V1.0_FactoryTest](../../../examples/Factory_Test/Wireless_Paper_V1.0_FactoryTest/Wireless_Paper_V1.0_FactoryTest.ino)
- [Wireless_Paper_V1.1_FactoryTest](../../../examples/Factory_Test/Wireless_Paper_V1.1_FactoryTest/Wireless_Paper_V1.1_FactoryTest.ino)
- [Wireless_Paper_E0213A367_FactoryTest](../../../examples/Factory_Test/Wireless_Paper_E0213A367_FactoryTest/Wireless_Paper_E0213A367_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [Wireless Paper hardware history](https://docs.heltec.org/en/node/esp32/hardware_update_log.html#wireless-paper)
