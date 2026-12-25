/* unit_09D24E38: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24E38_em20.
 * Same code as func_09D2D1A0_em01 (src/overlays/em01/unit_09D2D1A0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D24E38_em20: distance to the point of func_09AB9FC8; returns 1 when
 * the u16 at +0x324 is 0x415, or when the distance is within
 * 4.5 + 30 * (+0x248) (then calls func_09AC5228(p, 0x2D, 10, 0)).
 * Names are hypotheses read from the code. */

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
extern s32 func_09AB9FC8(UnkObj_A *, u8, Vec *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
s32 func_09D24E38_em20(Unk089BBA8C *p);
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

s32 func_09D24E38_em20(Unk089BBA8C *p) {
    u8 id;
    f32 dist;
    Vec pos;

    id = p->unk542;
    if (id == 0xFF) {
        return 0;
    }
    func_09AB9FC8(p, id, &pos, 0);
    dist = dist_vfpu((Vec *)((char *)p + 0x200), &pos);
    if (p->unk324 == 0x415) {
        return 1;
    }
    if (dist <= 4.5f + 30.0f * p->unk248) {
        func_09AC5228(p, 0x2D, 10, 0);
        return 1;
    }
    return 0;
}
