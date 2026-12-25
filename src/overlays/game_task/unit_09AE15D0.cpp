/* unit_09AE15D0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE15D0_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);
void func_09AE15D0_game_task(Unk09AC46B0 *s);
}

static inline f32 vec_dist3(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    Vec *pa = a;
    Vec *pb = b;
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

void func_09AE15D0_game_task(Unk09AC46B0 *s) {
    u16 d;
    s32 m;
    s32 step;

    switch (s->unk1D5) {
    case 0:
        s->unk1D5 += 1;
        s->unk280 = 0;
        func_09AC5228_game_task(s, 3, 6, 0);
        break;
    case 1:
        if (vec_dist3((Vec *)((char *)s + 0x200), (Vec *)((char *)s + 0x5D0)) < 100.0f ||
            --s->unk414 <= 0) {
            func_09AE0AD0_game_task(s);
            break;
        }
        s->unk464 = func_09AC8AF0_game_task(s, (Vec *)((char *)s + 0x200), (Vec *)((char *)s + 0x5D0));
        s->unk464 = *(u16 *)&s->unk464;
        d = s->unk464 - s->unk1F4;
        step = 0x200;
        if (d >= 0x8000) {
            m = (u16)-d;
        } else {
            m = d;
        }
        if (m < 0x200) {
            step = m;
        }
        if (d >= 0x8000) {
            s->unk1F4 -= step;
        } else {
            s->unk1F4 += step;
        }
        break;
    }
}
