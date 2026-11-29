/* Copyright 2025 @ Keychron (https://www.keychron.com)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <http://www.gnu.org/licenses/>.
 */

#include QMK_KEYBOARD_H
#include "keychron_common.h"

enum layers {
    MAC_BASE,
    MAC_FN,
    WIN_BASE,
    WIN_FN,
};

#define FN_MAC MO(MAC_FN)
#define FN_WIN MO(WIN_FN)

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC_BASE] = LAYOUT_tkl_ansi(
        KC_ESC,             KC_BRID,  KC_BRIU,  KC_MCTRL, KC_LNPAD, UG_VALD,  UG_VALU,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,   KC_SNAP,  KC_SIRI,  UG_NEXT,
        KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,   KC_INS,   KC_HOME,  KC_PGUP,
        KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,   KC_DEL,   KC_END,   KC_PGDN,
        KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,
        KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,            KC_RSFT,             KC_UP,
        KC_LCTL,  KC_LOPTN, KC_LCMMD,                               KC_SPC,                                 KC_RCMMD, KC_ROPTN, FN_MAC,   KC_RCTL,   KC_LEFT,  KC_DOWN,  KC_RGHT),

    [MAC_FN] = LAYOUT_tkl_ansi(
        _______,            KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,    _______,  _______,  UG_TOGG,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,
        UG_TOGG,  UG_NEXT,  UG_VALU,  UG_HUEU,  UG_SATU,  UG_SPDU,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,
        _______,  UG_PREV,  UG_VALD,  UG_HUED,  UG_SATD,  UG_SPDD,  _______,  _______,  _______,  _______,  _______,  _______,            _______,
        _______,            _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,            _______,             _______,
        _______,  _______,  _______,                                _______,                                _______,  _______,  _______,  _______,   _______,  _______,  _______),

    [WIN_BASE] = LAYOUT_tkl_ansi(
        KC_ESC,             KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,    KC_F11,  KC_F12,    KC_PSCR,  KC_CTANA, UG_NEXT,
        KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,   KC_EQL,  KC_BSPC,   KC_INS,   KC_HOME,  KC_PGUP,
        KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,   KC_RBRC, KC_BSLS,   KC_DEL,   KC_END,   KC_PGDN,
        KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,
        KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,            KC_RSFT,             KC_UP,
        KC_LCTL,  KC_LWIN,  KC_LALT,                                KC_SPC,                                 KC_RALT,  KC_RWIN,   FN_WIN,  KC_RCTL,   KC_LEFT,  KC_DOWN,  KC_RGHT),

    [WIN_FN] = LAYOUT_tkl_ansi(
        _______,            KC_BRID,  KC_BRIU,  KC_TASK,  KC_FILE,  UG_VALD,  UG_VALU,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,   _______,  _______,  UG_TOGG,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,
        UG_TOGG,  UG_NEXT,  UG_VALU,  UG_HUEU,  UG_SATU,  UG_SPDU,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,
        _______,  UG_PREV,  UG_VALD,  UG_HUED,  UG_SATD,  UG_SPDD,  _______,  _______,  _______,  _______,  _______,  _______,            _______,
        _______,            _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,            _______,             _______,
        _______,  _______,  _______,                                _______,                                _______,  _______,  _______,  _______,   _______,  _______,  _______),
};

#define SEQ_TIMEOUT 2000

enum seq_state {
    SEQ_IDLE,
    SEQ_PREFIX,      // Caps Lock tapped: waiting for module letter ('S' or 'N')
    SEQ_SKETCH_GRP,  // Caps -> S tapped: waiting for Sketch command
    SEQ_SNAP_GRP     // Caps -> N tapped: waiting for Snap option
};

static uint8_t current_state = SEQ_IDLE;
static uint16_t seq_timer = 0;

// Holds modifiers for 15 ms so Windows & NX reliably register shortcuts at 8000 Hz
void send_nx_keys(uint8_t mods, uint16_t keycode) {
    register_mods(mods);
    wait_ms(15);
    tap_code(keycode);
    wait_ms(15);
    unregister_mods(mods);
}

void matrix_scan_user(void) {
    if (current_state != SEQ_IDLE && timer_elapsed(seq_timer) > SEQ_TIMEOUT) {
        current_state = SEQ_IDLE;
    }
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!record->event.pressed) {
        return true;
    }

    // Shift + Caps Lock toggles normal Caps Lock
    if (keycode == KC_CAPS && (get_mods() & MOD_MASK_SHIFT)) {
        return true;
    }

    // Esc cancels any active sequence immediately
    if (keycode == KC_ESC && current_state != SEQ_IDLE) {
        current_state = SEQ_IDLE;
        return false;
    }

    // Step 1: Tap Caps Lock to enter NX Command Mode
    if (keycode == KC_CAPS) {
        current_state = SEQ_PREFIX;
        seq_timer = timer_read();
        return false;
    }

    // Step 2: Module Prefix ('S' = Sketch/Solver, 'N' = Snap Points)
    if (current_state == SEQ_PREFIX) {
        seq_timer = timer_read();
        if (keycode == KC_S) {
            current_state = SEQ_SKETCH_GRP;
            return false;
        }
        if (keycode == KC_N) {
            current_state = SEQ_SNAP_GRP;
            return false;
        }
        current_state = SEQ_IDLE;
        return true;
    }

    // Step 3A: Caps -> S -> [Sketch Command] (sends Ctrl + Shift + Alt + Key)
    if (current_state == SEQ_SKETCH_GRP) {
        current_state = SEQ_IDLE;
        uint8_t csa = MOD_BIT(KC_LCTL) | MOD_BIT(KC_LSFT) | MOD_BIT(KC_LALT);
        switch (keycode) {
            case KC_Z: send_nx_keys(MOD_BIT(KC_LCTL), KC_1); return false; // Test: NX Customize (Ctrl+1)
            case KC_I: send_nx_keys(csa, KC_I); return false; // Include
            case KC_P: send_nx_keys(csa, KC_P); return false; // Project Curve
            case KC_C: send_nx_keys(csa, KC_C); return false; // Intersection Curve
            case KC_T: send_nx_keys(csa, KC_T); return false; // Intersection Point
            case KC_A: send_nx_keys(csa, KC_A); return false; // Add Curves
            case KC_F: send_nx_keys(csa, KC_F); return false; // Fix Curve
            case KC_M: send_nx_keys(csa, KC_M); return false; // Show Movable
            case KC_R: send_nx_keys(csa, KC_R); return false; // Create Persistent Relations
            case KC_D: send_nx_keys(csa, KC_D); return false; // Display Persistent Relations
            case KC_B: send_nx_keys(csa, KC_B); return false; // Persistent Relations Browser
            case KC_G: send_nx_keys(csa, KC_G); return false; // Ignore Relation
            case KC_E: send_nx_keys(csa, KC_E); return false; // Reattach
            default: return true;
        }
    }

    // Step 3B: Caps -> N -> [Snap Option] (sends Ctrl + Shift + Alt + Number)
    if (current_state == SEQ_SNAP_GRP) {
        current_state = SEQ_IDLE;
        uint8_t csa = MOD_BIT(KC_LCTL) | MOD_BIT(KC_LSFT) | MOD_BIT(KC_LALT);
        switch (keycode) {
            case KC_E: send_nx_keys(csa, KC_1); return false; // End Point
            case KC_M: send_nx_keys(csa, KC_2); return false; // Mid Point
            case KC_C: send_nx_keys(csa, KC_3); return false; // Control Point
            case KC_I: send_nx_keys(csa, KC_4); return false; // Intersection
            case KC_A: send_nx_keys(csa, KC_5); return false; // Arc Center
            case KC_Q: send_nx_keys(csa, KC_6); return false; // Quadrant Point
            case KC_X: send_nx_keys(csa, KC_7); return false; // Existing Point
            case KC_P: send_nx_keys(csa, KC_8); return false; // Point on Curve
            case KC_S: send_nx_keys(csa, KC_9); return false; // Point on Surface
            case KC_T: send_nx_keys(csa, KC_0); return false; // Two-Curve Intersection
            default: return true;
        }
    }

    return true;
}