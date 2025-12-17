/* Copyright 2021 @ Keychron (https://www.keychron.com)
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

// clang-format off
enum layers{
    LAY_GALLIUM,
    LAY_QWERTY,
    LAY_NAV,
    LAY_SYM,
    LAY_NUM
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
[LAY_GALLIUM] = LAYOUT_tkl_ansi(
     KC_ESC,   KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,            KC_SNAP,   KC_SIRI,  KC_TRNS,
     KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC, KC_INS,    KC_HOME,  KC_PGUP,
     KC_TAB,   KC_B,     KC_L,     KC_D,     KC_C,     KC_V,     KC_J,     KC_F,     KC_O,     KC_U,     KC_COMM,  KC_MINS,  KC_RBRC,  KC_BSLS, KC_DEL,    KC_END,   KC_PGDN,
     LT(LAY_NUM, KC_CAPS),  MT(MOD_LGUI, KC_N),     MT(MOD_LALT, KC_R),     MT(MOD_LSFT, KC_T),     MT(MOD_LCTL, KC_S),     KC_G,     KC_Y,     MT(MOD_LCTL, KC_H),     MT(MOD_LSFT, KC_A),     MT(MOD_LALT, KC_E),     MT(MOD_LGUI, KC_I),     KC_SLSH,            KC_ENT,
     KC_LSFT,            KC_X,     KC_Q,     KC_M,     KC_W,     KC_Z,     KC_K,     KC_P,     KC_QUOT,  KC_SCLN,  KC_DOT,             KC_RSFT,            KC_UP,
     LT(LAY_SYM, KC_ESC), KC_LGUI,  KC_LALT,                               LT(LAY_NAV, KC_SPC),                     KC_RALT,  KC_RGUI, KC_ENT, DF(LAY_QWERTY),          KC_LEFT,  KC_DOWN,  KC_RGHT),

[LAY_QWERTY] = LAYOUT_tkl_ansi(
     KC_ESC,   KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,             KC_PSCR,   KC_CTANA, RGB_MOD,
     KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,  KC_INS,    KC_HOME,  KC_PGUP,
     KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,  KC_DEL,    KC_END,   KC_PGDN,
     KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,
     KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,            KC_RSFT,             KC_UP,
     KC_LCTL,  KC_LGUI,  KC_LALT,                                KC_SPC,                                 KC_RALT,  KC_RGUI, KC_ENT, DF(LAY_GALLIUM),        KC_LEFT,  KC_DOWN,  KC_RGHT),

[LAY_NAV] = LAYOUT_tkl_ansi(
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,   KC_TRNS,   KC_TRNS,             KC_TRNS,   KC_TRNS, KC_TRNS,
     KC_TRNS,   KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,  KC_TRNS,   KC_TRNS,  KC_TRNS,    KC_TRNS,  KC_TRNS,
     KC_TRNS,   KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,    KC_TRNS,   KC_TRNS,
     KC_TRNS,  LCTL(KC_LEFT), LCTL(KC_DOWN), LCTL(KC_UP), LCTL(KC_RIGHT),    KC_TRNS,     KC_TRNS,     KC_LEFT,  KC_DOWN,  KC_UP,    KC_RIGHT, KC_TRNS,            KC_TRNS,
     KC_TRNS,            KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,  KC_TRNS,   KC_TRNS,            KC_TRNS,             KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                                 KC_TRNS,  KC_TRNS,  KC_TRNS,   KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),

[LAY_SYM] = LAYOUT_tkl_ansi(
     KC_TRNS,   KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,   KC_TRNS,   KC_TRNS,             KC_TRNS,   KC_TRNS, KC_TRNS,
     KC_TRNS,   KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,  KC_TRNS,   KC_TRNS,  KC_TRNS,    KC_TRNS,  KC_TRNS,
     KC_TRNS,   KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,    KC_TRNS,   KC_TRNS,
     KC_TRNS,  KC_LT,    KC_LBRC,  KC_LCBR,  KC_LPRN,  KC_RPRN,  KC_RCBR,  KC_RBRC,  KC_GT,    KC_DQUO,     KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,            KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,  KC_TRNS,   KC_TRNS,            KC_TRNS,             KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                                 KC_TRNS,  KC_TRNS, KC_TRNS,   KC_TRNS,          KC_TRNS,  KC_TRNS,  KC_TRNS),

[LAY_NUM] = LAYOUT_tkl_ansi(
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,   KC_TRNS,   KC_TRNS,             KC_TRNS,   KC_TRNS, KC_TRNS,
     KC_TRNS,   KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_PSLS,     KC_PAST,     KC_TRNS,     KC_TRNS,  KC_TRNS,   KC_TRNS,  KC_TRNS,    KC_TRNS,  KC_TRNS,
     KC_TRNS,   KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_P7,     KC_P8,     KC_P9,     KC_PMNS,     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,    KC_TRNS,   KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS, KC_TRNS, KC_TRNS,    KC_TRNS,     KC_TRNS,     KC_P4,  KC_P5,  KC_P6,    KC_PPLS, KC_TRNS,            KC_TRNS,
     KC_TRNS,            KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_TRNS,     KC_P1,     KC_P2,  KC_P3,   KC_DEL,            KC_TRNS,             KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_P0,                                 KC_PDOT,  KC_PENT,  KC_TRNS,   KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),
};

#ifdef RGB_MATRIX_ENABLE

static void layer_rgb(uint8_t layer, uint8_t *r, uint8_t *g, uint8_t *b) {
    switch (layer) {
        case LAY_GALLIUM: *r = 255; *g = 0;   *b = 0;   break; // red
        case LAY_QWERTY:  *r = 0;   *g = 0;   *b = 0;   break; // off
        case LAY_SYM:     *r = 0;   *g = 0;   *b = 255; break; // blue
        case LAY_NAV:     *r = 255; *g = 255; *b = 0;   break; // yellow
        case LAY_NUM:     *r = 255; *g = 255; *b = 255; break; // white
        default:          *r = 0;   *g = 0;   *b = 0;   break;
    }
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    uint8_t layer = get_highest_layer(layer_state | default_layer_state);

    uint8_t r, g, b;
    layer_rgb(layer, &r, &g, &b);

    // Clear first so ONLY mapped keys light.
    for (uint8_t i = led_min; i < led_max; i++) {
        rgb_matrix_set_color(i, 0, 0, 0);
    }

    for (uint8_t row = 0; row < MATRIX_ROWS; row++) {
        for (uint8_t col = 0; col < MATRIX_COLS; col++) {
            uint8_t index = g_led_config.matrix_co[row][col];
            if (index == NO_LED || index < led_min || index >= led_max) continue;

            uint16_t kc = keymap_key_to_keycode(layer, (keypos_t){ .row = row, .col = col });
            if (kc != KC_TRNS) {
                rgb_matrix_set_color(index, r, g, b);
            }
        }
    }

    return false;
}

#endif
