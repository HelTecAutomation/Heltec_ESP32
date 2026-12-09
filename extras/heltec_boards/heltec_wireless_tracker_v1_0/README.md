# Heltec Wireless Tracker V1.0

Select `heltec_wireless_tracker_v1_0` using the [ESP-IDF setup instructions](../README.md).
This board has an ESP32-S3FN8, 8 MB flash, and no PSRAM.

| Board Manager name | Wiring and behavior |
| --- | --- |
| `gpio_led` | GPIO18, active high, initially off |
| `gpio_prg` | GPIO0, input with pull-up |
| `spi_lora` | SX1262 SPI2 with SCK GPIO9, MOSI GPIO10, MISO GPIO11 |
| `gpio_lora_cs` | GPIO8, initial level 1 |
| `gpio_lora_reset` | GPIO12, initial level 1 |
| `gpio_lora_busy` | GPIO13 |
| `gpio_lora_dio1` | GPIO14 |
| `tft_power` | GPIO46, active low, initially on |
| `tft_backlight` | GPIO45, active high, initially on |
| `gnss_power` | GPIO37, active low, initially on |
| `vext_power` | GPIO3, active low, initially off |
| `gpio_gnss_reset` | GPIO35, initial level 1 |
| `gpio_gnss_pps` | GPIO36 |
| `uart_gnss` | UART1, MCU RX GPIO33, MCU TX GPIO34, 115200 baud, 8N1 |
| `display_lcd` | ST7735 160 × 80, SCK GPIO41, MOSI GPIO42, CS GPIO38, D/C GPIO40, RST GPIO39 |

The onboard GNSS sends data over `uart_gnss` after the board initializes. GPIO35 is GNSS reset and GPIO36 is PPS.

The TFT returns `dev_display_lcd_handles_t *` from `display_lcd`. Its native drawing area is 160 × 80.

The application can attach a SX1262 driver to `spi_lora` using the listed control GPIOs. BMGR initializes the SPI host and leaves chip select inactive.

## Hardware sources

- [Arduino board definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/boards.txt)
- [Arduino pin definition](https://github.com/Heltec-Aaron-Lee/WiFi_Kit_series/blob/79b7781429d9a8697a4f1337e1674d29f5745eb3/variants/heltec_wireless_tracker/pins_arduino.h)
- [Wireless_Tracker_V1.0_FactoryTest](../../../examples/Factory_Test/Wireless_Tracker_V1.0_FactoryTest/Wireless_Tracker_V1.0_FactoryTest.ino)
- [LoRa wiring](../../../src/driver/board-config.h)
- [Tracker hardware documentation](https://wiki.heltec.org/docs/devices/open-source-hardware/esp32-series/lora-32/wireless-tracker/hardware-update-log)
- [Display pin and timing definitions](../../../src/HT_st7736.h)
- [Display enable and panel initialization](../../../src/HT_st7736.cpp)
- [V1.0 pin diagram](https://resource.heltec.cn/download/Wireless_Tracker/Wireless%20tracke.pdf)
