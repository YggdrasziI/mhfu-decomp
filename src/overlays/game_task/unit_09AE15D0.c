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

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AE0AD0_game_task(UnkObj_A *);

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

void func_09AE15D0_game_task(char *s) {
    u16 d;
    s32 m;
    s32 step;

    switch (*(u8 *)(s + 0x1D5)) {
    case 0:
        *(u8 *)(s + 0x1D5) += 1;
        *(u8 *)(s + 0x280) = 0;
        func_09AC5228_game_task((UnkObj_A *)s, 3, 6, 0);
        break;
    case 1:
        if (vec_dist3((Vec *)(s + 0x200), (Vec *)(s + 0x5D0)) < 100.0f ||
            --*(s32 *)(s + 0x414) <= 0) {
            func_09AE0AD0_game_task((UnkObj_A *)s);
            break;
        }
        *(s32 *)(s + 0x464) = func_09AC8AF0_game_task((UnkObj_A *)s, (Vec *)(s + 0x200), (Vec *)(s + 0x5D0));
        *(s32 *)(s + 0x464) = *(u16 *)(s + 0x464);
        d = *(s32 *)(s + 0x464) - *(s32 *)(s + 0x1F4);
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
            *(s32 *)(s + 0x1F4) -= step;
        } else {
            *(s32 *)(s + 0x1F4) += step;
        }
        break;
    }
}
