#include QMK_KEYBOARD_H
#include "blinker.h"

// clang-format off

enum layers{
    BASE,
    FN_1,
    GAMES,
    FN_3
};

#define KC_TASK LGUI(KC_TAB)
#define KC_FLXP LGUI(KC_E)

// Accented letters

#if defined(UNICODE_ENABLE)

#define UC_ATIL UC(0x00E3)
#define UC_OTIL UC(0x00F5)
#define UC_ACUT UC(0x00E1)
#define UC_ECUT UC(0x00E9)
#define UC_ICUT UC(0x00ED)
#define UC_OCUT UC(0x00F3)
#define UC_UCUT UC(0x00FA)
#define UC_CDIL UC(0x00E7)
#define UC_AGRA UC(0x00E0)

const uint16_t PROGMEM cdil_combo[] = {KC_QUOT, KC_C, COMBO_END};
const uint16_t PROGMEM atil_combo[] = {KC_SCLN, KC_A, COMBO_END};
const uint16_t PROGMEM otil_combo[] = {KC_GRV, KC_O, COMBO_END};
const uint16_t PROGMEM acut_combo[] = {KC_QUOT, KC_A, COMBO_END};
const uint16_t PROGMEM ecut_combo[] = {KC_QUOT, KC_E, COMBO_END};
const uint16_t PROGMEM icut_combo[] = {KC_QUOT, KC_I, COMBO_END};
const uint16_t PROGMEM ocut_combo[] = {KC_QUOT, KC_O, COMBO_END};
const uint16_t PROGMEM ucut_combo[] = {KC_QUOT, KC_U, COMBO_END};
const uint16_t PROGMEM agra_combo[] = {KC_LBRC, KC_A, COMBO_END};

#if defined(COMBO_ENABLE)
combo_t key_combos[] = {
    COMBO(cdil_combo, UC_CDIL),
    COMBO(atil_combo, UC_ATIL),
    COMBO(otil_combo, UC_OTIL),
    COMBO(acut_combo, UC_ACUT),
    COMBO(ecut_combo, UC_ECUT),
    COMBO(icut_combo, UC_ICUT),
    COMBO(ocut_combo, UC_OCUT),
    COMBO(ucut_combo, UC_UCUT),
    COMBO(agra_combo, UC_AGRA),
};

#endif
#endif

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [BASE] = LAYOUT_ansi_82(
        KC_ESC,  KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   KC_INS,             KC_MUTE,
        KC_GRV,  KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,            KC_DEL,
        KC_TAB,  KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,            KC_HOME,
        KC_ESC,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,             KC_END,
        KC_LSFT, KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,            KC_RSFT,  KC_UP,
        KC_LCTL, KC_LCMD,  KC_LALT,                                KC_SPC,                                 KC_RALT,  MO(FN_1), KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT),

    [FN_1] = LAYOUT_ansi_82(
        _______,  KC_BRID,  KC_BRIU,  KC_CALC,  KC_FLXP,  RM_VALD,  RM_VALU,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,    KC_VOLU,  KC_PSCR,            RM_TOGG,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  UC_NEXT,  _______,  _______,    _______,  _______,            _______,
        RM_TOGG,  RM_NEXT,  RM_VALU,  RM_HUEU,  RM_SATU,  RM_SPDU,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,            KC_PGUP,
        KC_CAPS,  RM_PREV, RM_VALD,  RM_HUED,  RM_SATD,  RM_SPDD,  _______,  QK_BOOT,  _______,  _______,  _______,  _______,              _______,            KC_PGDN,
        _______,            _______,  _______,  CM_TOGG,  _______,  _______,  NK_TOGG,  SOCDTOG,  _______,  _______,  _______,              _______,  _______,
        _______,  GU_TOGG,  _______,                                _______,                                _______,  _______,    _______,  _______,  _______,  _______),

    [GAMES] = LAYOUT_ansi_82(
        KC_ESC,  KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   KC_INS,             KC_MUTE,
        KC_GRV,  KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,            KC_DEL,
        KC_TAB,  KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,            KC_HOME,
        KC_CAPS, KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,             KC_END,
        KC_LSFT, KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,            KC_RSFT,  KC_UP,
        KC_LCTL, KC_LCMD,  KC_LALT,                                KC_SPC,                                 KC_RALT,  MO(FN_3), KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT),

    [FN_3] = LAYOUT_ansi_82(
        _______,  KC_BRID,  KC_BRIU,  KC_CALC,  KC_FLXP,  RM_VALD,  RM_VALU,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,    KC_VOLU,  KC_PSCR,            RM_TOGG,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,            _______,
        RM_TOGG,  RM_NEXT,  RM_VALU,  RM_HUEU,  RM_SATU,  RM_SPDU,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,            KC_PGUP,
        _______,  RM_PREV, RM_VALD,  RM_HUED,  RM_SATD,  RM_SPDD,  _______,  QK_BOOT,  _______,  _______,  _______,  _______,              _______,            KC_PGDN,
        _______,            _______,  _______,  _______,  _______,  _______,  NK_TOGG,  SOCDTOG,  _______,  _______,  _______,              _______,  _______,
        _______,  GU_TOGG,  _______,                                _______,                                _______,  _______,    _______,  _______,  _______,  _______),
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][2] = {
    { ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    { ENCODER_CCW_CW(RM_VALD, RM_VALU)},
    { ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    { ENCODER_CCW_CW(RM_VALD, RM_VALU)}
};
#endif // ENCODER_MAP_ENABLE

// Turn on Caps Lock LED
#if defined(RGB_MATRIX_ENABLE)

#ifdef RGB_MATRIX_MAXIMUM_BRIGHTNESS
    #define MAX_BRIGHTNESS RGB_MATRIX_MAXIMUM_BRIGHTNESS
#else
    #define MAX_BRIGHTNESS 0xFF
#endif

uint8_t caps_lock_leds[] = {
    0, 15, 30, 45, 59, 72, 73, 74, 76, 77, 78,
    70, 57, 43, 28, 13, 29, 44, 58, 5, 6, 7, 8
};

size_t caps_lock_leds_size = sizeof caps_lock_leds / sizeof caps_lock_leds[0];

#define SOCD_BLINK_PERIOD 200
#define SOCD_BLINK_KEY 66 // M
#define SOCD_BLINK_R 0x00
#define SOCD_BLINK_G 0x74
#define SOCD_BLINK_B 0xff

blinker_t socd_blinker = CREATE_BLINKER(
    SOCD_BLINK_PERIOD,
    SOCD_BLINK_KEY,
    SOCD_BLINK_R,
    SOCD_BLINK_G,
    SOCD_BLINK_B
);

socd_cleaner_t socd_opposing_pairs[] = {
    {{KC_A, KC_D}, SOCD_CLEANER_LAST},
};

#if defined(COMBO_ENABLE)

#define COMBO_BLINK_PERIOD 200
#define COMBO_BLINK_KEY 62 // C
#define COMBO_BLINK_R 0x06
#define COMBO_BLINK_G 0xA7
#define COMBO_BLINK_B 0x04

blinker_t combo_blinker = CREATE_BLINKER(
    COMBO_BLINK_PERIOD,
    COMBO_BLINK_KEY,
    COMBO_BLINK_R,
    COMBO_BLINK_G,
    COMBO_BLINK_B
);

#endif

bool rgb_matrix_indicators_user(void) {
    if (host_keyboard_led_state().caps_lock) {
        uint8_t b = MAX_BRIGHTNESS;
        for (int i = 0; i < caps_lock_leds_size; i++) {
            rgb_matrix_set_color(caps_lock_leds[i], b, b, b);
        }
    }

    // Win key disabled = set light to on
    if (keymap_config.no_gui) {
        // #eb005a
        rgb_matrix_set_color(73, 0xEB, 0x00, 0x5A);
    }

    blink_led(&socd_blinker);


#if defined(COMBO_ENABLE)
    blink_led(&combo_blinker);
#endif

    return true;
}

#endif

typedef union {
    uint32_t raw;
    struct {
        bool socd_enabled : 1;
    };
} user_config_t;

void keyboard_post_init_user(void) {
    user_config_t user_config = {.raw = eeconfig_read_user()};
    socd_cleaner_enabled = user_config.socd_enabled;
}

// The SOCD module handles its keys before process_record_user and stops them
// there, so watch them here. On release, the module has already applied the press.
bool pre_process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!record->event.pressed && (keycode == SOCDON || keycode == SOCDOFF || keycode == SOCDTOG)) {
        user_config_t user_config = {.raw = eeconfig_read_user()};
        user_config.socd_enabled = socd_cleaner_enabled;
        eeconfig_update_user(user_config.raw);

        socd_blinker.max_blinks = socd_cleaner_enabled ? 2 : 1;
        start_blinker(&socd_blinker);
    }
    return true;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
#if defined(COMBO_ENABLE)
    if (!record->event.pressed) {
        if (keycode == QK_COMBO_TOGGLE) {
            combo_blinker.max_blinks = is_combo_enabled() ? 2 : 1;
            start_blinker(&combo_blinker);
        } else if (keycode == UC_NEXT) {
            combo_blinker.max_blinks = get_unicode_input_mode() == UNICODE_MODE_LINUX ? 1 : 2;
            start_blinker(&combo_blinker);
        }
    }
#endif

    return true;
}

