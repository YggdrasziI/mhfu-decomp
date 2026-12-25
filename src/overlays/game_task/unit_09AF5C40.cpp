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

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
extern void func_09AF4090_game_task(Unk09AC46B0 *);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
void func_09AF5C40_game_task(Unk09AC46B0 *p);
}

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

void func_09AF5C40_game_task(Unk09AC46B0 *p) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = 100;
        func_09AC5228_game_task(p, 0x10, 0, 0);
        p->unk464 = func_09AC8AF0_game_task(p, (Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x5D0));
        break;
    case 1:
        if (vec_dist((Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x5D0)) < 100.0f ||
            (p->unk3F8 != 0 && *(u8 *)(((char *)p->unk2EC) + 0xC) == 2 &&
             *(u8 *)(((char *)p->unk2E8) + 0x1E9) == 0) ||
            --p->unk414 <= 0) {
            func_09AF4288_game_task(p);
            break;
        }
        p->unk464 = func_09AC8AF0_game_task(p, (Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x5D0));
        p->unk464 = *(u16 *)&p->unk464;
        diff = (u16)(p->unk464 - p->unk1F4);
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
            p->unk1F4 -= step;
        } else {
            p->unk1F4 += step;
        }
        func_09AF4090_game_task(p);
        break;
    }
}
