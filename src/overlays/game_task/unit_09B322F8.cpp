/* unit_09B322F8: 0x09B322F8-0x09B32788, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B322F8_game_task.
 * Eases three colour bytes at 0x790 + 0x57 towards a target colour picked
 * from the state byte at 0x1E8 (names are hypotheses). Built for speed with
 * `#pragma opt_rebuildconditionals off` (without it the step and the
 * difference swap a1/a2). The `old - -step` form gives `addu old, step`.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern f32 func_09AD84C0_game_task(UnkObj_A *self);
extern s32 func_09B32788_game_task(Unk089BCC44 *self);
void func_09B322F8_game_task(Unk089BCC44 *o);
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

static inline f32 vfsin(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

/* func_09B322F8_game_task (game_task.ovl, ULES01213) */
void func_09B322F8_game_task(Unk089BCC44 *o) {
    u8 col[3];
    Unk089BCC44_790 *p;
    s16 i;
    s16 hp;
    s16 d;
    u32 step;
    f32 s;
    u8 k;

    k = o->unk1E8;
    p = &o->unk790;
    switch (k) {
    case 0x33:
    case 0x54:
    case 0x3D:
        if ((s32)((o->unk638 & 0x20) != 0) != 0) {
            col[0] = 0xFF;
            col[1] = 0x64;
            col[2] = 0x5A;
        } else if (k == 0x33 || k == 0x54) {
            hp = o->unk2E4;
            if (hp > (s16)(o->unk41E * func_09AD84C0_game_task((UnkObj_A *)o))) {
                col[0] = 0x73;
                col[1] = 0xEB;
                col[2] = 0xFF;
            } else {
                col[0] = 0xCD;
                col[1] = 0x91;
                col[2] = 0xC3;
            }
        } else {
            col[0] = 0xCD;
            col[1] = 0x91;
            col[2] = 0xC3;
        }
        for (i = 0; i < 3; i++) {
            u8 old = (u8)((u8 *)p)[0x57 + i];
            d = col[i] - old;
            if (vfabs((f32)d) <= 12.0f) {
                ((u8 *)p)[0x57 + i] = col[i];
            } else if (d < 0) {
                ((u8 *)p)[0x57 + i] = old - 12;
            } else {
                ((u8 *)p)[0x57 + i] = old + 12;
            }
        }
        break;
    case 0x34:
    case 0x55:
        if ((s32)((o->unk638 & 0x20) != 0) != 0) {
            s = vfsin(6.2831855f * (360.0f * (f32)(D_089CC438->unk1C << 10) / 65536.0f / 360.0f));
            s = 0.5f * (1.0f + s);
            col[0] = (u32)(255.0f + -100.0f * s);
            col[1] = (u32)(40.0f + 10.0f * s);
            col[2] = (u32)(10.0f + 5.0f * s);
        } else {
            col[0] = 0x99;
            col[1] = 0x80;
            col[2] = 0x73;
        }
        for (i = 0; i < 3; i++) {
            if ((u8)func_09B32788_game_task(o) == 1) {
                ((u8 *)p)[0x57 + i] = col[i];
                continue;
            }
            d = col[i] - (u8)((u8 *)p)[0x57 + i];
            if ((s32)((o->unk638 & 0x20) != 0) != 0) {
                step = 12;
            } else {
                step = 6;
            }
            if (vfabs((f32)d) <= (f32)step) {
                ((u8 *)p)[0x57 + i] = col[i];
            } else if (d < 0) {
                ((u8 *)p)[0x57 + i] = ((u8 *)p)[0x57 + i] - step;
            } else {
                ((u8 *)p)[0x57 + i] = ((u8 *)p)[0x57 + i] - -step;
            }
        }
        break;
    default:
        return;
    }
}
