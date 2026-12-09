# Heltec RadioCore RC32-62 (S3R8)

Select `heltec_radiocore_s3r8` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3R8, 16 MB flash, and 8 MB octal PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO0, input with pull-up |
| `vext_power` | GPIO3, active high, initially on |
| `gpio_adc_enable` | GPIO15, initial level 0 |
| `spi_lora` | SX1262 SPI2 with SCK GPIO11, MOSI GPIO12, MISO GPIO13 |
| `gpio_lora_cs` | GPIO10, initial level 1 |
| `gpio_lora_reset` | GPIO9, initial level 1 |
| `gpio_lora_busy` | GPIO1 |
| `gpio_lora_dio1` | GPIO14 |

This definition selects the RadioCore model fitted with the SX1262. The battery divider is read on GPIO7 while GPIO15 is high.

Heltec connects GPIO to the active-high EN pin of the Vext regulator. Keep Vext enabled while using the radio module.

The application can attach a SX1262 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_rc32/pins_arduino.h)
- [RadioCore_S3R8_FactoryTest](../../../examples/Factory_Test/RadioCore_S3R8_FactoryTest/RadioCore_S3R8_FactoryTest.ino)
- [RC32_FactoryTest](../../../examples/Factory_Test/RC32_FactoryTest/RC32_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [RadioCore model documentation](https://wiki.heltec.org/docs/devices/open-source-hardware/radio_core_series/rc32/rc3262/)
- [RadioCore Vext and memory schematic](https://resource.heltec.cn/download/RadioCore/RC32/schematic/RC32/RC32_V1.0.PDF)
- [Vext regulator datasheet](https://www.ti.com/lit/ds/symlink/tlv757p.pdf)
