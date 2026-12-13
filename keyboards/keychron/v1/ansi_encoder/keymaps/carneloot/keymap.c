#include QMK_KEYBOARD_H
#include "version.h"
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

blinker_t socd_blinker = {.led = 66 /* M */, .color = {0x00, 0x74, 0xFF}, .period = 200};

socd_cleaner_t socd_opposing_pairs[] = {
    {{KC_A, KC_D}, SOCD_CLEANER_LAST},
};

#if defined(COMBO_ENABLE)

blinker_t combo_blinker = {.led = 62 /* C */, .color = {0x06, 0xA7, 0x04}, .period = 200};

#endif

// Draws the indicators that should show even while RGB is off.
// Returns whether any LED is lit.
static bool draw_status_indicators(void) {
    bool lit = false;

    if (host_keyboard_led_state().caps_lock) {
        uint8_t b = MAX_BRIGHTNESS;
        for (int i = 0; i < caps_lock_leds_size; i++) {
            rgb_matrix_set_color(caps_lock_leds[i], b, b, b);
        }
        lit = true;
    }

    // Drawn after Caps Lock, so it stays pink on the Win key when both are on.
    // Win key disabled = set light to on
    if (keymap_config.no_gui) {
        // #eb005a
        rgb_matrix_set_color(73, 0xEB, 0x00, 0x5A);
        lit = true;
    }

    lit |= blink_led(&socd_blinker);
#if defined(COMBO_ENABLE)
    lit |= blink_led(&combo_blinker);
#endif

    return lit;
}

bool rgb_matrix_indicators_user(void) {
    draw_status_indicators();
    return true;
}

// RGB Matrix skips the indicator callbacks while it is off, so draw the status
// indicators here and send them to the LEDs directly.
void housekeeping_task_user(void) {
    static bool     was_lit = false;
    static uint16_t timer   = 0;

    if (rgb_matrix_is_enabled() || rgb_matrix_get_suspend_state() || timer_elapsed(timer) < RGB_MATRIX_LED_FLUSH_LIMIT) {
        return;
    }
    timer = timer_read();

    rgb_matrix_set_color_all(0, 0, 0);
    bool lit = draw_status_indicators();
    // Flush once more after the last indicator ends, to turn its LED off.
    if (lit || was_lit) {
        rgb_matrix_update_pwm_buffers();
    }
    was_lit = lit;
}

#endif

typedef union {
    uint32_t raw;
    struct {
        bool     socd_enabled : 1;
        uint16_t build_id : 16; // build_id() of the firmware that last booted
    };
} user_config_t;

// Changes with every build, so the board can tell it was just flashed.
static uint16_t build_id(void) {
    uint16_t hash = 0;
    for (const char *c = QMK_BUILDDATE; *c; c++) {
        hash = hash * 31 + *c;
    }
    return hash;
}

void keyboard_post_init_user(void) {
    user_config_t user_config = {.raw = eeconfig_read_user()};
    socd_cleaner_enabled = user_config.socd_enabled;

    // Start with RGB off after every flash. Settings survive flashing, so
    // compare against the build that last booted.
    if (user_config.build_id != build_id()) {
        rgb_matrix_disable();
        user_config.build_id = build_id();
        eeconfig_update_user(user_config.raw);
    }
}

// The SOCD module handles its keys before process_record_user and stops them
// there, so watch them here. On release, the module has already applied the press.
bool pre_process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!record->event.pressed && (keycode == SOCDON || keycode == SOCDOFF || keycode == SOCDTOG)) {
        user_config_t user_config = {.raw = eeconfig_read_user()};
        user_config.socd_enabled = socd_cleaner_enabled;
        eeconfig_update_user(user_config.raw);

        start_blinker(&socd_blinker, socd_cleaner_enabled ? 2 : 1);
    }
    return true;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
#if defined(COMBO_ENABLE)
    if (!record->event.pressed) {
        if (keycode == QK_COMBO_TOGGLE) {
            start_blinker(&combo_blinker, is_combo_enabled() ? 2 : 1);
        } else if (keycode == UC_NEXT) {
            start_blinker(&combo_blinker, get_unicode_input_mode() == UNICODE_MODE_LINUX ? 1 : 2);
        }
    }
#endif

    return true;
}

