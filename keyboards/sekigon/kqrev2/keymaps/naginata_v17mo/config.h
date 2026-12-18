#pragma once

//#define QUICK_TAP_TERM 0
#define TAPPING_TERM 200
#define HOLD_ON_OTHER_KEY_PRESS

/* Mechanical locking support. Use KC_LCAP, KC_LNUM or KC_LSCR instead in keymap */
#undef LOCKING_SUPPORT_ENABLE
/* Locking resynchronize hack */
#undef LOCKING_RESYNC_ENABLE


#define NG_KANA_FAST    // 文字列をできるかぎりロールオーバーしながら高速出力
// 辞書使用の薙刀式
// #define NG_USE_DIC

// #define NG_USE_KAWASEMI // Mac汎用 → かわせみ専用
// #define UNICODE_KEY_MAC KC_NO   // Keycodes used for starting Unicode input on different platforms

// Forces the keyboard to wait for a USB connection to be established before it starts up
#define USB_WAIT_FOR_ENUMERATION
