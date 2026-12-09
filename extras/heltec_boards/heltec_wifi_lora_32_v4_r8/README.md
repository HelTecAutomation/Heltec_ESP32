# Heltec WiFi LoRa 32 V4 R8 (V4.3.2)

Select `heltec_wifi_lora_32_v4_r8` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3R8, 16 MB flash, and 8 MB octal PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `vext_power` | GPIO40, active low, switched with the OLED |
| `oled_ssd1306` | 128 × 64, SDA GPIO17, SCL GPIO18, RST GPIO21, 7-bit I2C address `0x3C` |
| `gpio_led` | GPIO46, active high, initially off |
| `gpio_prg` | GPIO0, input with pull-up |
| `spi_lora` | SX1262 SPI2 with SCK GPIO9, MOSI GPIO10, MISO GPIO11 |
| `gpio_lora_cs` | GPIO8, initial level 1 |
| `gpio_lora_reset` | GPIO12, initial level 1 |
| `gpio_lora_busy` | GPIO13 |
| `gpio_lora_dio1` | GPIO14 |
| `gpio_lora_pa_power` | GPIO7, initial level 0 |
| `gpio_lora_pa_csd` | GPIO2, initial level 0 |
| `gpio_lora_pa_ctx` | GPIO5, initial level 0 |
| `gnss_power` | GPIO42, active low, initially off |
| `gpio_gnss_pps` | GPIO41 |
| `uart_gnss` | UART1, MCU RX GPIO39, MCU TX GPIO38, 9600 baud, 8N1 |

This pinout follows schematic V4.3.2, which connects the white LED to GPIO46. The Arduino `LED` constant is GPIO45.

The GNSS connector is optional. Enable `gnss_power` in the application before receiving data.

The application can attach a SX1262 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

`oled_ssd1306` returns an `esp_lcd_panel_handle_t`. Enable the display with `esp_lcd_panel_disp_on_off()` when the image is ready.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wifi_lora_32_V4_R8/pins_arduino.h)
- [WiFi_LoRa_32_V4_R8_FactoryTest](../../../examples/Factory_Test/WiFi_LoRa_32_V4_R8_FactoryTest/WiFi_LoRa_32_V4_R8_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [V4.3.2 schematic](https://resource.heltec.cn/download/WiFi_LoRa_32_V4-R8/Schematic/HTIT-WBR8H_V4.3.2.pdf)
- [V4 R8 hardware specifications](https://wiki.heltec.org/docs/devices/open-source-hardware/esp32-series/lora-32/wifi-lora-32-v4_r8_board/)
