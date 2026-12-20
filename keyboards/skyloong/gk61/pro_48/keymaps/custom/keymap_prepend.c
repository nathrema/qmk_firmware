#include QMK_KEYBOARD_H
#if __has_include("keymap.h")
#    include "keymap.h"
#endif

#include "../adaptive_keys.h"

const key_override_t override1 = ko_make_basic(MOD_MASK_SHIFT, KC_DOT, KC_LPRN);
const key_override_t override2 = ko_make_basic(MOD_MASK_SHIFT, KC_MINS, KC_SLSH);
const key_override_t override3 = ko_make_basic(MOD_MASK_SHIFT, KC_COMM, KC_RPRN);
const key_override_t override4 = ko_make_basic(MOD_MASK_SHIFT, KC_QUES, KC_EXLM);

const key_override_t *key_overrides[] = {
    &override1,
    &override2,
    &override3,
    &override4
};


bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!process_adaptive_swap(keycode, record)) { return false; }
    if (!process_adaptive_magic(keycode, record)) { return false; }
    return true;
}

bool remember_last_key_user(uint16_t keycode, keyrecord_t* record, uint8_t* remembered_mods) {
    if (!remember_last_key_adaptive(keycode, record, remembered_mods)) { return false; }
    return true;
}
