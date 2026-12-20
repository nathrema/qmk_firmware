#include QMK_KEYBOARD_H
#if __has_include("keymap.h")
#    include "keymap.h"
#endif

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_split_3x6_3_ex2(QK_STENO_N1, QK_STENO_N2, QK_STENO_N3, QK_STENO_N4, QK_STENO_N5, QK_STENO_N6, QK_STENO_FUNCTION, QK_STENO_RESET1, QK_STENO_N7, QK_STENO_N8, QK_STENO_N9, QK_STENO_NA, QK_STENO_NB, QK_STENO_NC, KC_NO, QK_STENO_S1, QK_STENO_TL, QK_STENO_PL, QK_STENO_HL, QK_STENO_ST1, QK_STENO_POWER, QK_STENO_RESET2, QK_STENO_ST3, QK_STENO_FR, QK_STENO_PR, QK_STENO_LR, QK_STENO_TR, QK_STENO_DR, KC_NO, QK_STENO_S2, QK_STENO_KL, QK_STENO_WL, QK_STENO_RL, QK_STENO_ST2, QK_STENO_ST4, QK_STENO_RR, QK_STENO_BR, QK_STENO_GR, QK_STENO_SR, QK_STENO_ZR, QK_STENO_A, QK_STENO_O, KC_NO, KC_NO, QK_STENO_E, QK_STENO_U)
};

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    for (uint8_t i = led_min; i < led_max; i++) {
        switch(get_highest_layer(layer_state|default_layer_state)) {
            case 2: {
                hsv_t hsv = {2, 128, 50};
                rgb_t rgb = hsv_to_rgb(hsv);
                rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);
                break;
            }
            case 3: {
                hsv_t hsv = {2, 128, 50};
                rgb_t rgb = hsv_to_rgb(hsv);
                rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);
                break;
            }
            default: {
                hsv_t hsv = {190, 255, 50};
                rgb_t rgb = hsv_to_rgb(hsv);
                rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);
                break;
            }
        }
    }
    return false;
}

#ifdef OTHER_KEYMAP_C
#    include OTHER_KEYMAP_C
#endif // OTHER_KEYMAP_C


