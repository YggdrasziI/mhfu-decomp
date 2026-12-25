/* unit_09B36CE8: 0x09B36CE8-0x09B36F10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B36CE8_game_task.
 */
#include "unk_objects.h"

/* func_09B36CE8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 func_09B31CC8_game_task(UnkObj_A *);
extern void func_09B31A10_game_task(UnkObj_A *, s32, s32);
extern void func_09B31A40_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);

void func_09B36CE8_game_task(UnkObj_A *p, s32 mode) {
    u32 step;
    s32 diff;

    if (func_09B31CC8_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((UnkObj_A *)p, 0, 0);
        return;
    }
    p->unk613 = 1;
    *(u16 *)((char *)p + 0x2BA) = 2;
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        *(u8 *)((char *)p + 0x5F7) = 0;
        p->unk76A = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        func_09AC5228_game_task((UnkObj_A *)p, 4, 0, 0);
        if (mode == 0) {
            p->unk414 = 40;
        } else {
            p->unk414 = 20;
        }
        break;
    case 1:
        if (mode == 0) {
            step = (u32)(409.6f * p->unk4B0);
        } else {
            step = (u32)(819.2f * p->unk4B0);
        }
        diff = (u16)(p->unk76A - *(u16 *)((char *)p + 0x1F4));
        if (--p->unk414 <= 0) {
            if ((u16)(diff + step) < (u32)(step * 2)) {
                (p->unk1D5)++;
                func_09B31A40_game_task((UnkObj_A *)p);
            } else {
                if (mode == 0) {
            p->unk414 = 40;
        } else {
            p->unk414 = 20;
        }
            }
        } else if ((u16)(diff + step) < (u32)(step * 2)) {
            p->unk1F4 = p->unk76A;
        } else if (diff < 0x8000U) {
            p->unk1F4 = (u16)(p->unk1F4 + step);
        } else {
            p->unk1F4 = (u16)(p->unk1F4 - step);
        }
        break;
    }
}
