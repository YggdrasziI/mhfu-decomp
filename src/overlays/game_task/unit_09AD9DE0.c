/* unit_09AD9DE0: 0x09AD9DE0-0x09ADA188, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9DE0_game_task.
 */
#include "unk_objects.h"

/* Needed to keep the half-width local computed before the u32-to-float
 * conversion in the second branch. */
#pragma opt_propagation off

/* func_09AD9DE0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    u16 hC;
    u16 hE;
    s32 w10;
    s32 w14;
    s32 w18;
} Arg;

extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);

static inline u8 in_range(Unk09AC46B0 *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(&p->unk80, 0, lo) != 0 && (u8)func_08864408(&p->unk80, 0, hi) == 0) {
        return 1;
    }
    return 0;
}

s32 func_09AD9DE0_game_task(Unk09AC46B0 *p, Arg *a) {
    u32 step;
    u32 diff;
    s32 hit;
    f32 half;

    if (p->unk80.unk10[0].unk2E != 0) {
        return 0;
    }
    if (a->x0 == 0.0f && a->x4 == 0.0f) {
        step = (u32)(p->unk4B0 * ((f32)(u32)a->hC / (p->unk80.unk10[0].unkC / 2.0f))
                     * (f32)(p->unk769 + 100) / 100.0f);
    } else {
        half = (a->x4 - a->x0) / 2.0f;
        step = (u32)(p->unk4B0 * ((f32)(u32)a->hC / half)
                     * (f32)(p->unk769 + 100) / 100.0f);
    }
    diff = (u16)(p->unk76A - *(u16 *)&p->unk1F4);
    if (a->x8 <= 0.0f) {
        hit = 0;
    } else {
        hit = (u8)func_08864408(&p->unk80, 0, a->x8);
    }
    if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0 || hit != 0) {
        if ((u16)(diff + step) < step * 2) {
            return 1;
        }
        if (a->hE != 0 && (a->hE >= diff || diff >= 0x10000 - a->hE)) {
            func_08865A64((UnkObj_A *)p, 0x20000);
            func_09AC5228_game_task((UnkObj_A *)p, a->w10, 0, 0);
        } else {
            func_08865A9C((UnkObj_A *)p, 0x20000);
            if (diff >= 0x8000) {
                func_09AC5228_game_task((UnkObj_A *)p, a->w14, 0, 0);
            } else {
                func_09AC5228_game_task((UnkObj_A *)p, a->w18, 0, 0);
            }
        }
    } else {
        if ((a->x0 == 0.0f && a->x4 == 0.0f) || in_range(p, a->x0, a->x4) == 1) {
            if ((u16)(diff + step) < step * 2) {
                p->unk1F4 = p->unk76A;
            } else if (diff < 0x8000) {
                p->unk1F4 = (u16)(p->unk1F4 + step);
            } else {
                p->unk1F4 = (u16)(p->unk1F4 - step);
            }
        }
    }
    return 0;
}
