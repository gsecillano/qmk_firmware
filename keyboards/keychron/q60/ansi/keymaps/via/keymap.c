/* Copyright 2022 @ Keychron (https://www.keychron.com)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include QMK_KEYBOARD_H
#include "qmk-vim/src/vim.h"

// clang-format off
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

enum layers {
    MAC_BASE,
    WIN_BASE,
    FUNC,
    L3,
    L4,
    L5
};

enum custom_keycodes {
    TOG_VIM = SAFE_RANGE,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC_BASE] = LAYOUT_ansi_60(
        KC_ESC,        KC_1,     KC_2,     KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,  KC_EQL,    KC_BSLS, KC_GRV,
        KC_TAB,        KC_Q,     KC_W,     KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC,  KC_RBRC,            KC_BSPC,
        MO(L3), MT(MOD_LSFT,KC_A),     MT(MOD_LCTL,KC_S),     MT(MOD_LALT,KC_D),    MT(MOD_LGUI,KC_F),    KC_G,    KC_H,    MT(MOD_RGUI,KC_J),    MT(MOD_RALT,KC_K),    MT(MOD_RCTL,KC_L),    MT(MOD_RSFT,KC_SCLN), KC_QUOT,                      KC_ENT,
        KC_LSFT,                 KC_Z,     KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,             KC_RSFT, MO(FUNC),
                                 OSM(MOD_LALT),     KC_LCMD,                   KC_SPC,                             KC_RCMD,  KC_ROPT),

    [WIN_BASE] = LAYOUT_ansi_60(
        KC_ESC,  KC_1,     KC_2,     KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,  KC_EQL,    KC_BSLS, KC_GRV,
        KC_TAB,  KC_Q,     KC_W,     KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC,  KC_RBRC,            KC_BSPC,
        KC_LCTL, KC_A,     KC_S,     KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,                      KC_ENT,
        KC_LSFT,           KC_Z,     KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,             KC_RSFT, MO(FUNC),
                           KC_LOPT,  KC_LCMD,                            KC_SPC,                             KC_RCMD,  KC_ROPT),

    [FUNC] = LAYOUT_ansi_60(
        _______, KC_F1,        KC_F2,             KC_F3,            KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,   KC_F12,    _______, _______,
        _______, TO(MAC_BASE), TO(FUNC),          TO(L3),           TO(L4),  TO(L5),  RGB_TOG, RGB_MOD, RGB_VAI, RGB_HUI, RGB_SAI, RGB_SPI,  _______,            _______,
        _______, KC_KB_MUTE,   KC_KB_VOLUME_DOWN, KC_KB_VOLUME_UP,  _______, _______, _______, RGB_RMOD,RGB_VAD, RGB_HUD, RGB_SAD, RGB_SPD,                      _______,
        _______,               _______,  _______, _______, TOG_VIM, _______, NK_TOGG, _______, _______, _______, _______,             _______, _______,
                               _______,  _______,                            _______,                            _______,  _______),

    [L3] = LAYOUT_ansi_60(
        _______, KC_F1,        KC_F2,             KC_F3,            KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,   KC_F12,    _______, _______,
        _______, _______,  _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,  _______,            _______,
        _______, _______,  _______,  _______, _______, _______, KC_LEFT, KC_DOWN, KC_UP,   KC_RIGHT, _______, _______,                      _______,
        _______,           _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,             _______, _______,
                           _______,  _______,                            _______,                            _______,  _______),

    [L4] = LAYOUT_ansi_60(
        _______, _______,  _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,  _______,   _______, _______,
        _______, _______,  _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,  _______,            _______,
        _______, _______,  _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,                      _______,
        _______,           _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,             _______, _______,
                           _______,  _______,                            _______,                            _______,  _______),

    [L5] = LAYOUT_ansi_60(
        _______, _______,  _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,  _______,   _______, _______,
        _______, _______,  _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,  _______,            _______,
        _______, _______,  _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,                      _______,
        _______,           _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,             _______, _______,
                           _______,  _______,                            _______,                            _______,  _______)
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    // Process case modes
    if (!process_vim_mode(keycode, record)) {
        return false;
    }

    // Regular user keycode case statement
    switch (keycode) {
        case TOG_VIM:
            if (record->event.pressed) {
                toggle_vim_mode();
            }
            return false;
        default:
            return true;
    }
}
