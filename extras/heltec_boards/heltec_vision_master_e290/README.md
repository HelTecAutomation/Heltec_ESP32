# Heltec Vision Master E290

Select `heltec_vision_master_e290` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3R8, 16 MB flash, and 8 MB octal PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO0, input with pull-up |
| `gpio_user` | GPIO21, input with pull-up |
| `gpio_led` | GPIO45, active low, initially off |
| `vext_power` | GPIO18, active high, initially on |
| `i2c_quicklink` | SDA GPIO39, SCL GPIO38 |
| `spi_lora` | SX1262 SPI2 with SCK GPIO9, MOSI GPIO10, MISO GPIO11 |
| `gpio_lora_cs` | GPIO8, initial level 1 |
| `gpio_lora_reset` | GPIO12, initial level 1 |
| `gpio_lora_busy` | GPIO13 |
| `gpio_lora_dio1` | GPIO14 |
| `spi_epaper` | E-Ink bus with SCK GPIO2, MOSI GPIO1 |
| `gpio_epaper_cs` | GPIO3, initial level 1 |
| `gpio_epaper_dc` | GPIO4, initial level 0 |
| `gpio_epaper_reset` | GPIO5, initial level 1 |
| `gpio_epaper_busy` | GPIO6 |

The V0.4.1 factory sketch retains the E-Ink wiring and adds GNSS on MCU RX GPIO43 / TX GPIO44 at 9600 baud, with GPIO47 driven low and GPIO40 high during its GNSS test.

QuickLink uses the board I2C bus. The radio module is optional.

The application can attach a SX1262 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

Use the panel driver for the display fitted on the board. BMGR supplies the bus and GPIOs for that driver.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_vision_master_e290/pins_arduino.h)
- [Vision_Master_E290_FactoryTest](../../../examples/Factory_Test/Vision_Master_E290_FactoryTest/Vision_Master_E290_FactoryTest.ino)
- [Vision_Master_E290V0.4.1_FactoryTest](../../../examples/Factory_Test/Vision_Master_E290V0.4.1_FactoryTest/Vision_Master_E290V0.4.1_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [Board schematic](https://resource.heltec.cn/download/HT-VME290/HT-VME290_Schematic_Diagram_V0.3.1.pdf)
