#ifndef _BOARD_CONFIG_H_
#define _BOARD_CONFIG_H_

#include <driver/gpio.h>

// Configuración de frecuencias de audio
#define AUDIO_INPUT_SAMPLE_RATE  16000
#define AUDIO_OUTPUT_SAMPLE_RATE 24000

// Usar modo Símplex (canales separados para micrófono y altavoz)
#define AUDIO_I2S_METHOD_SIMPLEX

#ifdef AUDIO_I2S_METHOD_SIMPLEX

// Pines para el micrófono (INMP441 u otro I2S)
#define AUDIO_I2S_MIC_GPIO_WS   GPIO_NUM_4   // Word Select (LRC)
#define AUDIO_I2S_MIC_GPIO_SCK  GPIO_NUM_5   // Bit Clock (BCLK)
#define AUDIO_I2S_MIC_GPIO_DIN  GPIO_NUM_6   // Datos (DOUT)

// Pines para el altavoz (MAX98357 u otro I2S)
#define AUDIO_I2S_SPK_GPIO_DOUT GPIO_NUM_7   // Datos (DIN)
#define AUDIO_I2S_SPK_GPIO_BCLK GPIO_NUM_15  // Bit Clock (BCLK)
#define AUDIO_I2S_SPK_GPIO_LRCK GPIO_NUM_16  // Word Select (LRC)

#else

// Modo Dúplex (comparte pines - no usar por ahora)
#define AUDIO_I2S_GPIO_WS   GPIO_NUM_4
#define AUDIO_I2S_GPIO_BCLK GPIO_NUM_5
#define AUDIO_I2S_GPIO_DIN  GPIO_NUM_6
#define AUDIO_I2S_GPIO_DOUT GPIO_NUM_7

#endif

// LED y botones del ESP32-C6-DevKitC-1
#define BUILTIN_LED_GPIO        GPIO_NUM_8   // LED RGB de la placa
#define BOOT_BUTTON_GPIO        GPIO_NUM_9   // Botón BOOT
#define TOUCH_BUTTON_GPIO       GPIO_NUM_47  // Botón táctil (si tienes)
#define VOLUME_UP_BUTTON_GPIO   GPIO_NUM_40  // Volumen +
#define VOLUME_DOWN_BUTTON_GPIO GPIO_NUM_39  // Volumen -

// Configuración de pantalla OLED SSD1306 (I2C)
#define DISPLAY_SDA_PIN GPIO_NUM_41   // Datos I2C
#define DISPLAY_SCL_PIN GPIO_NUM_42   // Clock I2C
#define DISPLAY_WIDTH   128          // Ancho en píxeles
#define DISPLAY_HEIGHT  64           // Alto en píxeles (para 128x64)
#define DISPLAY_MIRROR_X true        // Espejo horizontal
#define DISPLAY_MIRROR_Y true        // Espejo vertical

#endif // _BOARD_CONFIG_H_

