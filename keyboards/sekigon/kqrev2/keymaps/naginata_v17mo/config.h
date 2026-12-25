#pragma once

//#define QUICK_TAP_TERM 0
#define TAPPING_TERM 200
#define HOLD_ON_OTHER_KEY_PRESS

/* Mechanical locking support. Use KC_LCAP, KC_LNUM or KC_LSCR instead in keymap */
#undef LOCKING_SUPPORT_ENABLE


#define NG_KANA_FAST    // 文字列をできるかぎりロールオーバーしながら高速出力
#define JIS_KEY_ONLY    // JISキーボード設定のPC用

// Forces the keyboard to wait for a USB connection to be established before it starts up
#define USB_WAIT_FOR_ENUMERATION
