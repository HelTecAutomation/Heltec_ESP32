# Heltec Wireless Stick Lite (ESP32)

Select `heltec_wireless_stick_lite` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32, 4 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO0, input with pull-up |
| `vext_power` | GPIO21, active low, initially off |
| `gpio_led` | GPIO25, active high, initially off |
| `spi_lora` | SX1276 SPI2 with SCK GPIO5, MOSI GPIO27, MISO GPIO19 |
| `gpio_lora_cs` | GPIO18, initial level 1 |
| `gpio_lora_reset` | GPIO14, initial level 1 |
| `gpio_lora_dio1` | GPIO35 |
| `gpio_lora_dio0` | GPIO26 |
| `gpio_lora_dio2` | GPIO34 |

The application can attach a SX1276 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wireless_stick_lite/pins_arduino.h)
- [Wireless_Stick_Lite_FactoryTest](../../../examples/Factory_Test/Wireless_Stick_Lite_FactoryTest/Wireless_Stick_Lite_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [V2.1 schematic](https://resource.heltec.cn/download/Wireless_Stick_Lite/wireless_stick_lite_sch_diagram_V2.1.pdf)
