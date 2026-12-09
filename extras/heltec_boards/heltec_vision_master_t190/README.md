# Heltec Vision Master T190

Select `heltec_vision_master_t190` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3R8, 16 MB flash, and 8 MB octal PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO0, input with pull-up |
| `gpio_user` | GPIO21, input with pull-up |
| `vext_power` | GPIO5, active high, initially on |
| `tft_power` | GPIO7, active low, initially on |
| `tft_backlight` | GPIO17, active high, initially on |
| `i2c_quicklink` | SDA GPIO2, SCL GPIO1 |
| `spi_lora` | SX1262 SPI2 with SCK GPIO9, MOSI GPIO10, MISO GPIO11 |
| `gpio_lora_cs` | GPIO8, initial level 1 |
| `gpio_lora_reset` | GPIO12, initial level 1 |
| `gpio_lora_busy` | GPIO13 |
| `gpio_lora_dio1` | GPIO14 |
| `display_lcd` | ST7789 320 × 170, SCK GPIO38, MOSI GPIO48, CS GPIO39, D/C GPIO47, RST GPIO40 |

The base definition covers the TFT and QuickLink connector. For the GNSS option in the V1.4.1 factory sketch, MCU RX is GPIO43, MCU TX is GPIO44 at 9600 baud, power enable is GPIO18 active low, and GPIO42 is driven high during the test.

`display_lcd` returns `dev_display_lcd_handles_t *` with a 320 × 170 drawing area matching the factory sketch.

The LoRa bus also applies to the SKU that exposes the radio pads with the module unpopulated.

The application can attach a SX1262 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_vision_master_t190/pins_arduino.h)
- [Vision_Master_T190_FactoryTest](../../../examples/Factory_Test/Vision_Master_T190_FactoryTest/Vision_Master_T190_FactoryTest.ino)
- [Vision_Master_T190V1.4.1_FactoryTest](../../../examples/Factory_Test/Vision_Master_T190V1.4.1_FactoryTest/Vision_Master_T190V1.4.1_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [T190 schematic](https://resource.heltec.cn/download/HT-VMT190/HT-VMT90%20Schematic%20Diagram.pdf)
- [T190 datasheet](https://resource.heltec.cn/download/HT-VMT190/HT-VMT190%20Datasheet.pdf)
- [Display initialization and rotation](../../../src/HT_st7789spi.cpp)
