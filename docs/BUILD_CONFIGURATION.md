# Build Configuration Documentation
# Target: ESP32-C6
# Project: xiaozhi (AI assistant)

## Build Settings

- **IDF Version**: 5.5.2
- **Target Chip**: esp32c6
- **Optimization**: Size (`CONFIG_COMPILER_OPTIMIZATION_SIZE=y`)
- **CPU Frequency**: 160 MHz (`CONFIG_ESP_DEFAULT_CPU_FREQ_MHZ=160`)
- **Cores**: FreeRTOS uniconfig (`CONFIG_FREERTOS_UNICORE=y`), single core

## Flash Configuration

- **Flash Size**: 8 MB (`CONFIG_ESPTOOLPY_FLASHSIZE_8MB=y`)
- **Flash Mode**: DIO (`CONFIG_ESPTOOLPY_FLASHMODE="dio"`)
- **Flash Frequency**: 80 MHz (`CONFIG_ESPTOOLPY_FLASHFREQ="80m"`)

## Partition Table

- **8 MB Flash layout** (`partitions/8m.csv`)
- **Factory app**: offset 0x10000, size 2 MB
- **OTA slots**: ota_0 at 0x210000, ota_1 at 0x410000 (2 MB each)
- **OTA data**: offset 0x610000, size 8 KB
- **Model data**: offset 0x612000, size 512 KB (SPFSF)
- **Storage**: offset 0x692000, size 1.43 MB (SPFSF)
- **NVS**: offset 0x9000, size 24 KB
- **PHY init**: offset 0xF000, size 4 KB

## Board Settings

- **Board type**: Bread Compact WiFi ESP32C6 (`CONFIG_BOARD_TYPE_BREAD_COMPACT_WIFI_ESP32C6=y`)

## Connectivity

- **WiFi**: Enabled with WPA3/WPA2 support
- **Bluetooth**: Enabled (BLE 5.0, BLE Mesh)
- **IEEE 802.15.4**: Enabled
- **MQTT**: Enabled via component

## Speech Recognition

- **WakeNet9s model**: NIHAOXIAOZHI (`CONFIG_SR_WN_WN9S_NIHAOXIAOZHI=y`)
- **Speech recognizer**: WebRTC VADN and NSN

## Security

- **Secure Boot V2**: Enabled with RSA
- **Secure Boot Key**: 3 digest keys
- **Brownout Detector**: Level 7 with interrupt

## System Settings

- **RTC Clock Source**: Internal RC (`CONFIG_RTC_CLK_SRC_INT_RC=y`)
- **Xtal Frequency**: 40 MHz (`CONFIG_XTAL_FREQ_40=y`)
- **Task WDT**: Enabled, 10s timeout (`CONFIG_ESP_TASK_WDT_TIMEOUT_S=10`)
- **Console**: USB Serial JTAG enabled
- **Log Level**: Info default (`CONFIG_LOG_DEFAULT_LEVEL_INFO=y`)

## Build Artifacts

- **App binary**: `build/xiaozhi.bin`
- **ELF file**: `build/xiaozhi.elf`
- **Map file**: `build/xiaozhi.map`
- **Bootloader**: `build/bootloader/bootloader.elf`

## Last Tested

- Successfully compiled and tested on ESP32-C6 device
- Binary verified working with device operation