/* unit_09AF5C40: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF5C40_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(UnkObj_A *);
extern void func_09AF4090_game_task(UnkObj_A *);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);

static inline void vec_distp(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}
static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    vec_distp(b, a, &r);
    return r;
}

void func_09AF5C40_game_task(char *p) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = 100;
        func_09AC5228_game_task((UnkObj_A *)p, 0x10, 0, 0);
        *(s32 *)(p + 0x464) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        break;
    case 1:
        if (vec_dist((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) < 100.0f ||
            (*(u8 *)(p + 0x3F8) != 0 && *(u8 *)(*(char **)(p + 0x2EC) + 0xC) == 2 &&
             *(u8 *)(*(char **)(p + 0x2E8) + 0x1E9) == 0) ||
            --*(s32 *)(p + 0x414) <= 0) {
            func_09AF4288_game_task((UnkObj_A *)p);
            break;
        }
        *(s32 *)(p + 0x464) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(s32 *)(p + 0x464) = *(u16 *)(p + 0x464);
        diff = (u16)(*(s32 *)(p + 0x464) - *(s32 *)(p + 0x1F4));
        step = 0x800;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x800) {
            step = abs;
        }
        if (diff >= 0x8000) {
            *(s32 *)(p + 0x1F4) -= step;
        } else {
            *(s32 *)(p + 0x1F4) += step;
        }
        func_09AF4090_game_task((UnkObj_A *)p);
        break;
    }
}
