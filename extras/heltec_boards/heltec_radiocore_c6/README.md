# Heltec RadioCore RCC6-62

Select `heltec_radiocore_c6` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-C6, 16 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO9, input with pull-up |
| `vext_power` | GPIO11, active high, initially on |
| `gpio_adc_enable` | GPIO5, initial level 0 |
| `spi_lora` | SX1262 SPI2 with SCK GPIO21, MOSI GPIO22, MISO GPIO20 |
| `gpio_lora_cs` | GPIO23, initial level 1 |
| `gpio_lora_reset` | GPIO8, initial level 1 |
| `gpio_lora_busy` | GPIO10 |
| `gpio_lora_dio1` | GPIO19 |

This definition selects the RadioCore model fitted with the SX1262. The battery divider is read on GPIO6 while GPIO5 is high.

Heltec connects GPIO to the active-high EN pin of the Vext regulator. Keep Vext enabled while using the radio module.

The application can attach a SX1262 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_rcc6/pins_arduino.h)
- [RadioCore_C6_FactoryTest](../../../examples/Factory_Test/RadioCore_C6_FactoryTest/RadioCore_C6_FactoryTest.ino)
- [RCC6_FactoryTest](../../../examples/Factory_Test/RCC6_FactoryTest/RCC6_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [RadioCore model documentation](https://wiki.heltec.org/docs/devices/open-source-hardware/radio_core_series/rcc6/rcc662/)
- [RadioCore Vext and memory schematic](https://resource.heltec.cn/download/RadioCore/RC32/schematic/RC32-62/RCC6-L62_V1.0.PDF)
- [Vext regulator datasheet](https://www.ti.com/lit/ds/symlink/tlv757p.pdf)
