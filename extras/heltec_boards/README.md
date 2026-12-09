# Heltec boards for ESP Board Manager

Select the board name that matches the hardware revision printed on your PCB. Each board page lists the wiring, device names and hardware sources for that revision.

| Board Manager name | ESP-IDF target | Flash | PSRAM | Main peripherals |
| --- | --- | ---: | ---: | --- |
| [`heltec_capsule_sensor_v3`](heltec_capsule_sensor_v3/README.md) | `esp32s3` | 8 MB | — | SX1262 and GNSS connector |
| [`heltec_ht_de01`](heltec_ht_de01/README.md) | `esp32s3` | 8 MB | — | E-Ink SPI, Vext, LED and PRG |
| [`heltec_radiocore_c6`](heltec_radiocore_c6/README.md) | `esp32c6` | 16 MB | — | SX1262, Vext and PRG |
| [`heltec_radiocore_rc32`](heltec_radiocore_rc32/README.md) | `esp32s3` | 16 MB | 8 MB | Vext and PRG |
| [`heltec_radiocore_rc32_68`](heltec_radiocore_rc32_68/README.md) | `esp32s3` | 16 MB | 8 MB | Wi-Fi HaLow SPI and PRG |
| [`heltec_radiocore_s3r8`](heltec_radiocore_s3r8/README.md) | `esp32s3` | 16 MB | 8 MB | SX1262, Vext and PRG |
| [`heltec_vision_master_e213`](heltec_vision_master_e213/README.md) | `esp32s3` | 16 MB | 8 MB | E-Ink SPI and optional SX1262 |
| [`heltec_vision_master_e290`](heltec_vision_master_e290/README.md) | `esp32s3` | 16 MB | 8 MB | E-Ink SPI and optional SX1262 |
| [`heltec_vision_master_t190`](heltec_vision_master_t190/README.md) | `esp32s3` | 16 MB | 8 MB | ST7789 TFT and optional SX1262 |
| [`heltec_wifi_kit_32_v1`](heltec_wifi_kit_32_v1/README.md) | `esp32` | 4 MB | — | SSD1306 OLED |
| [`heltec_wifi_kit_32_v2`](heltec_wifi_kit_32_v2/README.md) | `esp32` | 8 MB | — | SSD1306 OLED and Vext |
| [`heltec_wifi_kit_32_v3`](heltec_wifi_kit_32_v3/README.md) | `esp32s3` | 8 MB | — | SSD1306 OLED |
| [`heltec_wifi_lora_32_v1`](heltec_wifi_lora_32_v1/README.md) | `esp32` | 4 MB | — | SSD1306 OLED and SX1276 |
| [`heltec_wifi_lora_32_v2`](heltec_wifi_lora_32_v2/README.md) | `esp32` | 8 MB | — | SSD1306 OLED and SX1276 |
| [`heltec_wifi_lora_32_v3`](heltec_wifi_lora_32_v3/README.md) | `esp32s3` | 8 MB | — | SSD1306 OLED and SX1262 |
| [`heltec_wifi_lora_32_v4`](heltec_wifi_lora_32_v4/README.md) | `esp32s3` | 16 MB | 2 MB | SSD1306 OLED, SX1262 and optional GNSS |
| [`heltec_wifi_lora_32_v4_r8`](heltec_wifi_lora_32_v4_r8/README.md) | `esp32s3` | 16 MB | 8 MB | SSD1306 OLED, SX1262 and optional GNSS |
| [`heltec_wireless_bridge`](heltec_wireless_bridge/README.md) | `esp32` | 8 MB | 8 MB | SX1276, Vext and three status LEDs |
| [`heltec_wireless_mini_shell`](heltec_wireless_mini_shell/README.md) | `esp32c3` | 4 MB | — | SX1262 |
| [`heltec_wireless_paper`](heltec_wireless_paper/README.md) | `esp32s3` | 8 MB | — | E-Ink SPI and SX1262 |
| [`heltec_wireless_shell`](heltec_wireless_shell/README.md) | `esp32` | 4 MB | — | SX1276 and Vext |
| [`heltec_wireless_shell_v3`](heltec_wireless_shell_v3/README.md) | `esp32s3` | 8 MB | — | SX1262 and Vext |
| [`heltec_wireless_stick`](heltec_wireless_stick/README.md) | `esp32` | 8 MB | — | 64 × 32 SSD1306 OLED and SX1276 |
| [`heltec_wireless_stick_lite`](heltec_wireless_stick_lite/README.md) | `esp32` | 4 MB | — | SX1276, Vext, LED and PRG |
| [`heltec_wireless_stick_lite_v3`](heltec_wireless_stick_lite_v3/README.md) | `esp32s3` | 8 MB | — | SX1262, Vext, LED and PRG |
| [`heltec_wireless_stick_v3`](heltec_wireless_stick_v3/README.md) | `esp32s3` | 8 MB | — | 64 × 32 SSD1306 OLED and SX1262 |
| [`heltec_wireless_tracker_v1_0`](heltec_wireless_tracker_v1_0/README.md) | `esp32s3` | 8 MB | — | ST7735 TFT, SX1262 and GNSS |
| [`heltec_wireless_tracker_v1_1`](heltec_wireless_tracker_v1_1/README.md) | `esp32s3` | 8 MB | — | ST7735 TFT, SX1262 and GNSS |
| [`heltec_wireless_tracker_v2`](heltec_wireless_tracker_v2/README.md) | `esp32s3` | 8 MB | — | ST7735 TFT, SX1262 and GNSS |

## Use in an ESP-IDF project

In your application's `main/idf_component.yml`, point `override_path` at this directory in your Heltec_ESP32 checkout. The pack requires ESP Board Manager 0.7.6 or later. The example pins the version used for build validation.

```yaml
dependencies:
  espressif/esp_board_manager: "0.7.6"
  heltec/heltec_boards:
    override_path: /absolute/path/to/Heltec_ESP32/extras/heltec_boards
    require: "no"
```

Activate the ESP-IDF environment and run the following in a fresh application directory. The first command downloads the dependencies and writes the setup configuration to `build-setup/sdkconfig`. The normal build then reads the selected board's flash and PSRAM defaults.

```sh
idf.py -B build-setup -D "SDKCONFIG=$PWD/build-setup/sdkconfig" -D IDF_TARGET=esp32s3 reconfigure
```

On ESP-IDF 5.5, add the downloaded Board Manager CLI extension to `idf.py`.

```sh
export IDF_EXTRA_ACTIONS_PATH="$PWD/managed_components/espressif__esp_board_manager"
```

ESP-IDF 6.1 discovers the extension from the downloaded component after reconfiguration. List the board pack, select a board, then build.

```sh
idf.py bmgr -l
idf.py bmgr -b heltec_wifi_kit_32_v3
idf.py build
```

Each board's `sdkconfig.defaults.board` supplies flash and PSRAM defaults. Use a fresh application configuration when switching hardware, or carry your application settings in `sdkconfig.defaults` and regenerate its `sdkconfig` for the new board.

## Use the hardware

Initialize the selected board with `esp_board_manager_init()`. The board pages give the type and name for each handle. The following example draws a block on the WiFi Kit 32 V3 OLED and enables the panel.

```c
#include <stddef.h>
#include <stdint.h>
#include "esp_err.h"
#include "esp_lcd_panel_ops.h"
#include "esp_board_manager.h"

void app_main(void)
{
    ESP_ERROR_CHECK(esp_board_manager_init());

    void *handle = NULL;
    ESP_ERROR_CHECK(esp_board_manager_get_device_handle("oled_ssd1306", &handle));
    esp_lcd_panel_handle_t panel = handle;

    static const uint8_t pixels[128 * 64 / 8] = {
        0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff,
    };
    ESP_ERROR_CHECK(esp_lcd_panel_draw_bitmap(panel, 0, 0, 128, 64, pixels));
    ESP_ERROR_CHECK(esp_lcd_panel_disp_on_off(panel, true));
}
```

The app borrows display handles from Board Manager. Stop drawing before deinitializing the device. On models where Vext supplies the OLED, deinitializing the OLED also switches off the rail on the board header.

For LoRa and E-Ink, use the SPI host and control pins listed on the board page to attach the driver for the fitted chip or panel. Release any app-owned SPI devices before deinitializing Board Manager. Tracker board definitions initialize `uart_gnss` for the onboard GNSS. Use `esp_board_manager_get_periph_handle()` to borrow a GPIO, SPI or UART handle by name.

## Verification

Board discovery, configuration generation and firmware builds were checked with ESP Board Manager 0.7.6 on ESP-IDF 5.5.4 and 6.1-dev. Hardware bring-up remains to be verified.
