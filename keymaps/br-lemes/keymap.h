#pragma once

#include QMK_KEYBOARD_H

// KC_SCLN  çÇ
// KC_SLSH  ;:
// KC_GRV   '"
// KC_QUOT  ~^
// KC_LBRC  ´`
// KC_RBRC  [{
// KC_BSLS  ]}
// KC_NUBS  \|
// KC_INT1  /?

#define TH_Q LT(0, KC_Q)
#define TH_W LT(0, KC_W)
#define TH_F LT(0, KC_F)
#define TH_P LT(0, KC_P)
#define TH_B LT(0, KC_B)
#define TH_J LT(0, KC_J)
#define TH_L LT(0, KC_L)
#define TH_U LT(0, KC_U)
#define TH_Y LT(0, KC_Y)
#define TH_SCLN LT(0, KC_SCLN)

#define TH_Z LT(0, KC_Z)
#define TH_X LT(0, KC_X)
#define TH_C LT(0, KC_C)
#define TH_D LT(0, KC_D)
#define TH_V LT(0, KC_V)
#define TH_K LT(0, KC_K)
#define TH_H LT(0, KC_H)
#define TH_COMM LT(0, KC_COMM)
#define TH_DOT LT(0, KC_DOT)
#define TH_INT1 LT(0, KC_INT1)

#define TH_F11 LT(0, KC_F11)
#define TH_F12 LT(0, KC_F12)

#define LL_RW LT(3, KC_NO)
#define LL_MS LT(4, KC_NO)
