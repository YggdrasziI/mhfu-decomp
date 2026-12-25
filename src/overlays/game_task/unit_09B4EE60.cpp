/* unit_09B4EE60: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4EE60_game_task.
 * Small state machine on the byte at 0x1D5 driving the vector blocks at
 * 0x244/0x254 (names are hypotheses). Built for speed.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern f32 D_09BF54C0_game_task[];

void func_09B4E4C8_game_task(Unk09AC46B0 *o, u8 k);
void func_09B4E3C8_game_task(Unk09AC46B0 *o, f32 *lim);
s16 func_09B4E2F0_game_task(Unk09AC46B0 *o);
void func_09B4E740_game_task(Unk09AC46B0 *o);
void func_09B4E768_game_task(Unk09AC46B0 *o);
void func_09B4EE60_game_task(Unk089BCD40 *o);
}

static inline f32 vfabs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

/* func_09B4EE60_game_task (game_task.ovl, ULES01213) */
void func_09B4EE60_game_task(Unk089BCD40 *o) {
    s32 t;

    o->unk790.unk3A = 1;
    switch (o->unk1D5) {
    case 0:
        if (o->unk280 == 0) {
            o->unk254 = -0.5f;
        } else {
            o->unk1D5 = o->unk1D5 + 1;
            o->unk414 = 5;
        }
        break;
    case 1:
        t = o->unk414 - 1;
        o->unk414 = t;
        if (t <= 0) {
            o->unk1D5 = o->unk1D5 + 1;
            o->unk414 = (o->unk322 & 3) * 8 + 30;
            o->unk254 = -0.777f;
            o->unk258 = 0.55f;
        }
        break;
    case 2:
        func_09B4E4C8_game_task(o, 0);
        func_09B4E3C8_game_task(o, D_09BF54C0_game_task);
        t = o->unk414 - 1;
        o->unk414 = t;
        if (t > 0) {
            break;
        }
        o->unk1D5 = o->unk1D5 + 1;
        o->unk258 = 0.0f;
        o->unk254 = 0.0f;
    case 3:
        o->unk244 *= 0.876f;
        o->unk248 *= 0.876f;
        if (vfabs(o->unk244) < 0.05f) {
            o->unk1D5 = o->unk1D5 + 1;
            o->unk248 = 0.0f;
            o->unk244 = 0.0f;
            func_09B4E768_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
            return;
        }
        break;
    }
    if (func_09B4E2F0_game_task(o) != 0) {
        o->unk280 = 0;
        o->unk254 = 0.0f;
        o->unk244 = 0.0f;
        o->unk258 = 0.0f;
        o->unk248 = 0.0f;
        func_09B4E740_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
    }
}
