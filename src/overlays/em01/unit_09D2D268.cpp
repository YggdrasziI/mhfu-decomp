/* unit_09D2D268: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2D268_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
s32 func_09D2D268_em01(Unk089BBE7C *p);
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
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

static inline f32 dist_vfpu(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

s32 func_09D2D268_em01(Unk089BBE7C *p) {
    f32 dist;

    dist = dist_vfpu((Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x5D0));
    if (p->unk324 == 0x415) {
        return 1;
    }
    if (dist <= 2.4199998f + 22.0f * p->unk248) {
        func_09AC5228(p, 0x2D, 10, 0);
        return 1;
    }
    return 0;
}
