#pragma once

#include "config_common.h"

/* USB Device descriptor parameter */
#define VENDOR_ID       0xFEED
#define PRODUCT_ID      0x6060
#define DEVICE_VER      0x0001
#define MANUFACTURER    YourName
#define PRODUCT         Split60

/* key matrix size */
#define MATRIX_ROWS 10  // 5 per side
#define MATRIX_COLS 7   // 7 per side

/* pin-out: column-to-row scanning */
#define MATRIX_ROW_PINS { D1, D0, D4, C6, D7 }   // Left/Right rows
#define MATRIX_COL_PINS { F4, F5, F6, F7, B1, B3, B2, B6  } // Left/Right cols

/* Split keyboard settings */
#define USE_SERIAL
#define SOFT_SERIAL_PIN D2

#define DIODE_DIRECTION COL2ROW

/* Debounce reduces chatter (unintended double-presses) */
#define DEBOUNCE 5

/* mechanical locking support. Use KC_LCAP, KC_LNUM or KC_LSCR */
#define LOCKING_SUPPORT_ENABLE
#define LOCKING_RESYNC_ENABLE

/* split hand detection */
#define MASTER_LEFT
// #define MASTER_RIGHT
// #define EE_HANDS
