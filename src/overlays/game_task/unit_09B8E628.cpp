/* unit_09B8E628: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8E628_game_task.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern u8 D_09C060B0_game_task[];
extern u8 D_09C060B8_game_task[];
extern f32 D_09C060C0_game_task[];
extern u8 D_09C060D8_game_task[];

static inline s32 none(u8 n) {
    if (n == 0xFF) {
        return 1;
    }
    return 0;
}

void Unk089BD72C::func_09B8E628_game_task() {
    Unk089BD72C_E0 *e;
    u8 *t;
    u8 n;
    f32 v;

    e = &this->unkE0;
    if (this->unk1E == 0) {
        return;
    }
    n = e->unk1;
    if (n >= 5 || n == 0xFF) {
        return;
    }
    switch (this->unk2B & 0x3F) {
    case 10:
    case 12:
    case 14:
    case 16:
        t = D_09C060B0_game_task;
        break;
    case 34:
    case 35:
    case 36:
    case 37:
        t = D_09C060B8_game_task;
        break;
    default:
        return;
    }
    this->unk2B = t[n];
    if (e->unk17 == 1) {
        this->unk2B |= 0x80;
    } else if (e->unk17 == 2) {
        this->unk2B |= 0x40;
    }
    this->unk27 = D_09C060D8_game_task[e->unk1];
    if (0.0f != e->unk4) {
        v = e->unk4 * D_09C060C0_game_task[e->unk1];
        if (v >= 255.0f) {
            this->unk1E = 0xFF;
        } else if (v <= 1.0f) {
            this->unk1E = 1;
        } else {
            this->unk1E = (u32)v;
        }
    }
}

}
