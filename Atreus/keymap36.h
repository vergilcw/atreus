// Generated from https://github.com/vergilcw/keymap - do not edit. Change the layout there instead.
// clang-format off
#pragma once

enum keymap36_layers {
  BASE,
  LOWER,
  RAISE,
  MOUSE,
  LMOUSE,
  RMOUSE,
  KEYMAP36_LAYERS
};

#define KEYMAP36 \
  [BASE] = KEYMAP( \
                              Key_Q,                    Key_W,                    Key_E,                    Key_R,                    Key_T,                    Key_Y,                    Key_U,                    Key_I,                    Key_O,                    Key_P, \
                              Key_A,                    Key_S,                    Key_D,                    Key_F,                    Key_G,                    Key_H,                    Key_J,                    Key_K,                    Key_L,                    Key_Semicolon, \
    MT(LeftAlt, Z),           MT(LeftShift, X),         LT(LMOUSE, C),            LT(LOWER, V),             Key_B,                    Key_LeftShift,            Key_LeftControl,          Key_N,                    LT(LOWER, M),             LT(RMOUSE, Comma),        MT(LeftShift, Period),    MT(LeftAlt, Slash), \
    Key_Escape,               Key_LeftAlt,              Key_Tab,                  LT(MOUSE, Tab),           MT(LeftShift, Backspace), LT(LOWER, Delete),        MT(LeftControl, Enter),   LT(RAISE, Spacebar),      Key_LeftGui,              Key_Minus,                Key_Quote,                Key_Enter), \
  [LOWER] = KEYMAP( \
                                         LSHIFT(Key_1),                       Key_PrintScreen,                     XXX,                                 XXX,                                 LSHIFT(Key_5),                       XXX,                                 Key_F7,                              Key_F8,                              Key_F9,                              Key_F10, \
                                         Key_1,                               Consumer_ScanPreviousTrack,          Consumer_PlaySlashPause,             Consumer_ScanNextTrack,              Key_5,                               XXX,                                 Key_F4,                              Key_F5,                              Key_F6,                              Key_F11, \
    Consumer_DisplayBrightnessDecrement, Consumer_VolumeDecrement,            Consumer_Mute,                       Consumer_VolumeIncrement,            Consumer_DisplayBrightnessIncrement, ___,                                 ___,                                 XXX,                                 Key_F1,                              Key_F2,                              Key_F3,                              Key_F12, \
    ___,                                 ___,                                 ___,                                 ___,                                 ___,                                 ___,                                 ___,                                 ___,                                 ___,                                 ___,                                 ___,                                 ___), \
  [RAISE] = KEYMAP( \
                           LSHIFT(Key_1),         LSHIFT(Key_2),         LSHIFT(Key_3),         LSHIFT(Key_4),         LSHIFT(Key_5),         LSHIFT(Key_Equals),    Key_7,                 Key_8,                 Key_9,                 LSHIFT(Key_Semicolon), \
                           Key_Backtick,          LSHIFT(Key_Backtick),  LSHIFT(Key_Backslash), LSHIFT(Key_7),         LSHIFT(Key_6),         LSHIFT(Key_8),         Key_4,                 Key_5,                 Key_6,                 Key_Minus, \
    Key_Backslash,         Key_mouseBtnM,         Key_mouseBtnR,         Key_mouseBtnL,         XXX,                   ___,                   ___,                   Key_0,                 Key_1,                 Key_2,                 Key_3,                 Key_Period, \
    ___,                   ___,                   ___,                   LSHIFT(Key_Tab),       Key_Backspace,         Key_Delete,            ___,                   ___,                   ___,                   ___,                   ___,                   ___), \
  [MOUSE] = KEYMAP( \
                              Key_PageUp,               Key_Home,                 Key_UpArrow,              Key_End,                  XXX,                      Key_PageUp,               Key_LeftBracket,          Key_RightBracket,         XXX,                      Key_Equals, \
                              Key_PageDown,             Key_LeftArrow,            Key_DownArrow,            Key_RightArrow,           XXX,                      Key_PageDown,             LSHIFT(Key_9),            LSHIFT(Key_0),            Key_Quote,                LSHIFT(Key_Quote), \
    Key_LeftAlt,              Key_mouseBtnM,            Key_mouseBtnR,            Key_mouseBtnL,            XXX,                      ___,                      ___,                      XXX,                      LSHIFT(Key_LeftBracket),  LSHIFT(Key_RightBracket), XXX,                      LSHIFT(Key_Minus), \
    ___,                      ___,                      ___,                      XXX,                      Key_LeftShift,            XXX,                      Key_Enter,                Key_Spacebar,             ___,                      ___,                      ___,                      ___), \
  [LMOUSE] = KEYMAP( \
                         XXX,                 XXX,                 XXX,                 XXX,                 XXX,                 XXX,                 Key_Home,            Key_UpArrow,         Key_End,             Key_PageUp, \
                         XXX,                 XXX,                 XXX,                 XXX,                 XXX,                 XXX,                 Key_LeftArrow,       Key_DownArrow,       Key_RightArrow,      Key_PageDown, \
    XXX,                 XXX,                 XXX,                 ShiftToLayer(LOWER), XXX,                 ___,                 ___,                 XXX,                 Key_mouseBtnL,       Key_mouseBtnR,       Key_mouseBtnM,       XXX, \
    ___,                 ___,                 ___,                 Key_mouseBtnM,       Key_mouseBtnR,       Key_mouseBtnL,       Key_LeftControl,     Key_LeftShift,       XXX,                 ___,                 ___,                 ___), \
  [RMOUSE] = KEYMAP( \
                         Key_PageUp,          Key_Home,            Key_UpArrow,         Key_End,             XXX,                 XXX,                 XXX,                 XXX,                 XXX,                 XXX, \
                         Key_PageDown,        Key_LeftArrow,       Key_DownArrow,       Key_RightArrow,      XXX,                 XXX,                 XXX,                 XXX,                 XXX,                 XXX, \
    XXX,                 Key_mouseBtnM,       Key_mouseBtnR,       Key_mouseBtnL,       XXX,                 ___,                 ___,                 XXX,                 ShiftToLayer(LOWER), XXX,                 XXX,                 XXX, \
    ___,                 ___,                 ___,                 XXX,                 Key_LeftShift,       Key_LeftControl,     Key_mouseBtnL,       Key_mouseBtnR,       Key_mouseBtnM,       ___,                 ___,                 ___)

#define KEYMAP36_CHORDS \
  CHORD(Key_J, Key_K), Key_Escape, \
  CHORD(Key_D, Key_F), Key_Escape
