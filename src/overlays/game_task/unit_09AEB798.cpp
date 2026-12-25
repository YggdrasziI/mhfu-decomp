/* unit_09AEB798: 0x09AEB798-0x09AEBA10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEB798_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AEB798_game_task (game_task.ovl, ULES01213)
 *
 * Two-step state on the byte at +0x1D5: step 0 starts animation 0x67, clears
 * a few fields and clamps the float at +0x248 from below; step 1 measures the
 * flat distance between +0x200 and +0x5D0, counts down the timers at +0x414
 * and +0x797, then updates the movement. VObj is a placeholder class; field
 * names are their offsets. Speed setting: the 0.8f factor is built with
 * lui/ori.
 */

#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E64(Unk09AC46B0 *o);
void func_09AE93E8_game_task(Unk09AC46B0 *o);
void func_09AE8CA0_game_task(Unk09AC46B0 *o, u8 dir);
void func_09AD10A0_game_task(Unk09AC46B0 *o, char *p);
u8 func_09AD9B50_game_task(Unk09AC46B0 *o, u16 a1, u8 a2);
void func_09ACF980_game_task(Unk09AC46B0 *o, u32 *out, f32 dy, f32 dd);
void func_09AC8CF8_game_task(Unk09AC46B0 *o, u32 *ang);
void func_09AF1808_game_task(Unk09AC46B0 *o, f32 f);
void func_09AEB798_game_task(Unk09AC46B0 *o);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;
    f32 r;
    f32 *pr;
    Vec *pa;
    Vec *pb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    pa = &ta;
    pb = &tb;
    pr = &r;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09AEB798_game_task(Unk09AC46B0 *o)
{
    Unk089BC26C_790 *s = (Unk089BC26C_790 *)o->unk790;
    f32 lim;

    switch (o->unk1D5) {
    case 0:
        o->unk280 = 4;
        func_09AC5228_game_task(o, 0x67, 0, 0);
        o->unk1D5++;
        o->unk1D7 = 0;
        o->unk410 &= ~2;
        *(s32 *)&o->unk240 = 0;
        *(s32 *)&o->unk244 = 0;
        func_08865E64(o);
        lim = 50.0f;
        if (o->unk1E8 == 0x22 && (o->unk322 & 0x1F) < 0x10) {
            lim *= 0.8f;
        }
        if (o->unk248 <= lim) {
            o->unk248 = lim;
        }
        break;
    case 1:
        if (!(dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) <= 300.0f) && --o->unk414 > 0) {
            goto move;
        }
        if (--s->unk7 <= 0) {
            o->unk1D5++;
            func_09AE93E8_game_task(o);
        } else {
            func_09AE8CA0_game_task(o, 1);
            func_09AD10A0_game_task(o, (char *)(Vec *)&o->unk5D0);
            o->unk414 = (s32)(1.5f * dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) / 50.0f);
            o->vfunc_88(2, 0x13, 0);
        }
    move:
        func_09AD9B50_game_task(o, 0x200, 0);
        func_09ACF980_game_task(o, (u32 *)&s->unk20, 0.0f, 0.0f);
        s->unk24 = o->unk1F4;
        s->unk28 = 0;
        func_09AC8CF8_game_task(o, (u32 *)&s->unk20);
        func_09AF1808_game_task(o, 8.0f);
        break;
    }
}
