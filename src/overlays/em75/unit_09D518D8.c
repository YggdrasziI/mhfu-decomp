/* unit_09D518D8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D518D8_em75.
 */
#include "unk_nodes.h"

/* func_09D518D8_em75: position `out` of a thrown object at time `t`: the velocity
 * at +0x50 times t, turned by the angle at +0xE0 of `p`, lowered by the square of
 * the fall term, turned around y by +0x10 and added to the start point at +0x20.
 * Descriptions are read from the code. */
typedef unsigned short u16;
#pragma optimize_for_size off

typedef unsigned int u32;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void *func_08897BD8(Vec *, Vec *, Vec *);

static inline void vec_scale(Vec *d, Vec *a, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(a)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(d)
    }
}

static inline void rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09D518D8_em75(Unk09C18FD0_502C *p, Vec *out, char *m, s32 t) {
    vec_scale(out, (Vec *)(m + 0x50), (f32)t);
    rot_x(out, ANG((u32)*(u16 *)((char *)p + 0xE0)));
    {
        f32 d = 0.9409f * (*(f32 *)(m + 8) * (f32)t);
        out->y -= d * d;
    }
    rot_y(out, *(f32 *)(m + 0x10));
    func_08897BD8(out, out, (Vec *)(m + 0x20));
}
