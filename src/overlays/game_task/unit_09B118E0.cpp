/* unit_09B118E0: 0x09B118E0-0x09B11A48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B118E0_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B118E0_game_task(Unk09AC46B0 *o, s8 flag);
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

/* func_09B118E0_game_task (game_task.ovl, ULES01213) */
void func_09B118E0_game_task(Unk09AC46B0 *o, s8 flag) {
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        o->unk1D5 += 1;
        if (flag == 0) {
            o->unk5D0.y += 50.0f;
        }
        o->unk414 = ((o->unk322 & 3) + 1) * 30;
        if (o->unk324[0] != 0x3E9) {
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        break;
    case 1:
        if (o->unk637 != 0) {
            if (o->unk200.y > o->unk5D0.y) {
                o->unk200.y -= 5.0f;
            } else {
                o->unk200.y += 5.0f;
            }
            if (vfabs(o->unk200.y - o->unk5D0.y) <= 10.0f) {
                o->unk414 = 1;
            }
        }
        if (o->unk200.y < o->unk2CC) {
            o->unk200.y = o->unk2CC;
        }
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
