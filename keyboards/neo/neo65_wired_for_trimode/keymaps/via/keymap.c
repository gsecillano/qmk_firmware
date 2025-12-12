// Copyright 2023 JoyLee (@itarze)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
#include "qmk-vim/src/vim.h"

const key_override_t left_key_override = ko_make_basic(MOD_MASK_CTRL, KC_H, KC_LEFT);
const key_override_t down_key_override = ko_make_basic(MOD_MASK_CTRL, KC_J, KC_DOWN);
const key_override_t up_key_override = ko_make_basic(MOD_MASK_CTRL, KC_K, KC_UP);
const key_override_t right_key_override = ko_make_basic(MOD_MASK_CTRL, KC_L, KC_RIGHT);
const key_override_t left_key_override_c = ko_make_basic(MOD_MASK_CTRL, KC_N, KC_LEFT);
const key_override_t down_key_override_c = ko_make_basic(MOD_MASK_CTRL, KC_E, KC_DOWN);
const key_override_t up_key_override_c = ko_make_basic(MOD_MASK_CTRL, KC_I, KC_UP);
const key_override_t right_key_override_c = ko_make_basic(MOD_MASK_CTRL, KC_O, KC_RIGHT);

// This globally defines all key overrides to be used
const key_override_t **key_overrides = (const key_override_t *[]){
    &left_key_override,
    &down_key_override,
    &up_key_override,
    &right_key_override,
    &left_key_override_c,
    &down_key_override_c,
    &up_key_override_c,
    &right_key_override_c,
    NULL // Null terminate the array of overrides!
};

enum custom_keycodes {
    TOG_VIM = SAFE_RANGE,
};

enum layers {
    MAC_BASE,
    MAC_FN,
    WIN_BASE,
    WIN_FN,
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC_BASE] = LAYOUT_ansi(
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,  KC_BSLS, KC_GRV,  KC_MUTE,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC, KC_BSPC,          KC_VOLU,
        MO(MAC_FN), MT(MOD_LSFT,KC_A),    MT(MOD_LCTL,KC_S),    MT(MOD_LALT,KC_D),    MT(MOD_LGUI,KC_F),    KC_G,    KC_H,    MT(MOD_RGUI,KC_J),    MT(MOD_RALT,KC_K),    MT(MOD_RCTL,KC_L),    MT(MOD_RSFT,KC_SCLN), KC_QUOT, KC_NUHS, KC_ENT,           KC_VOLD,
        KC_LSFT, KC_NUBS, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,          KC_RSFT, MO(MAC_FN),   KC_END,
        KC_LCTL, KC_LOPT, KC_LCMD,                            KC_SPC,                             KC_RCMD, KC_ROPT,       KC_LEFT, KC_DOWN, KC_RGHT
    ),

    [MAC_FN] = LAYOUT_ansi(
        _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  _______, _______, EE_CLR,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
        _______, _______, _______, _______, _______, _______, KC_LEFT, KC_DOWN, KC_UP, KC_RGHT, _______, _______, _______, _______,          _______,
        _______, _______, _______, _______, KC_LSFT, TOG_VIM, _______, _______, _______, _______, _______, _______,          _______, _______, _______,
        _______, _______, _______,                            _______,                          _______, _______,            _______, _______, _______
    ),

    [WIN_BASE] = LAYOUT_ansi(
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______, _______, _______,
        _______, _______, _______,                            _______,                          _______, _______,            _______, _______, _______
    ),

    [WIN_FN] = LAYOUT_ansi(
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______, _______, _______,
        _______, _______, _______,                            _______,                          _______, _______,            _______, _______, _______
    )
};
// clang-format on
uint16_t pressed_code;
uint16_t pressed_time = 0;
bool     process_record_user(uint16_t keycode, keyrecord_t *record) {
    // Process case modes
    if (!process_vim_mode(keycode, record)) {
        return false;
    }
    // if (!process_record_keychron(keycode, record)) {
    //     return false;
    // }
    switch (keycode) {
        case EE_CLR: {
            pressed_code = keycode;
            if (record->event.pressed) {
                pressed_time = timer_read();
            } else {
                pressed_time = 0;
            }
            return false;
        }
        case TOG_VIM:
            if (record->event.pressed) {
                toggle_vim_mode();
            }
            return false;
        default:
            return true;
    }
}

void housekeeping_task_user(void) {
    if (pressed_time && (timer_elapsed(pressed_time) >= 1500)) {
        pressed_time = 0;
        switch (pressed_code) {
            case EE_CLR:
                eeconfig_init();
                break;
            default:
                break;
        }
    }
}
