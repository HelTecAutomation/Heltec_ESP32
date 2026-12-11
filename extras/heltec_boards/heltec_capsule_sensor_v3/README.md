# Heltec Capsule Sensor V3

Select `heltec_capsule_sensor_v3` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3FN8, 8 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_prg` | GPIO0, input with pull-up |
| `gpio_user` | GPIO18, input with pull-up |
| `gpio_adc_enable` | GPIO36, initial level 0 |
| `gpio_gnss_pps` | GPIO1 |
| `uart_gnss` | UART1, MCU RX GPIO5, MCU TX GPIO4, 9600 baud, 8N1 |
| `spi_lora` | SX1262 SPI2 with SCK GPIO9, MOSI GPIO10, MISO GPIO11 |
| `gpio_lora_cs` | GPIO8, initial level 1 |
| `gpio_lora_reset` | GPIO12, initial level 1 |
| `gpio_lora_busy` | GPIO13 |
| `gpio_lora_dio1` | GPIO14 |

GPIO0 is the boot strap on the debug connector. The user switch signal is GPIO18.

The main board routes LED1 and LED2 to GPIO33 and GPIO34. The GNSS power-enable line is GPIO21 on the daughterboard connector. The daughterboard owns the LED wiring and power-switch polarity.

GPIO36 enables the battery divider at a high level. Sample battery voltage on GPIO7.

The application can attach a SX1262 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_capsule_sensor_v3/pins_arduino.h)
- [LoRa wiring](../../../src/driver/board-config.h)
- [Capsule main board schematic](https://resource.heltec.cn/download/Heltec%20Capsule%20Sensor%20V3/Capsule_Main_Esp32_Schematic_Diagram.pdf)
- [Capsule datasheet](https://resource.heltec.cn/download/Heltec%20Capsule%20Sensor%20V3/CapSule%20Sensor%20V3.pdf)
