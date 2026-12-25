/* unit_09C93ED0: 0x09C93ED0-0x09C94188, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C93ED0_game_sub.
 */
#include "unk_nodes.h"

/* unit_09C93ED0: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C93ED0_game_sub.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09C93EA8_game_sub(Unk09D19760_19030_0 *obj, Vec *out, f32 a, f32 b, f32 g, f32 t);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

static inline void vec_add(Vec *a, Vec *dst, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_length(Vec *v) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_normalize(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

void func_09C93ED0_game_sub(Unk09D19760_19030_0 *o) {
    Vec v;
    Vec b;
    Vec a;
    char *owner;

    owner = ((char *)o->unkC);
    vec_set(&v, 20.0f, 150.0f, 100.0f, 0.0f);
    vec_rot_y(&v, 6.2831855f * ((360.0f * (f32)*(s32 *)(owner + 0x1F4) / 65536.0f) / 360.0f));
    vec_add((Vec *)(owner + 0x200), (Vec *)((char *)o + 0x80), &v);
    o->unk29 = 4;
    switch (*(s16 *)((char *)o + 0x60)) {
    case 0:
        *(f32 *)((char *)o + 0x94) = -2.0f;
        b.x = o->unk10[0];
        b.y = 0.0f;
        a.y = 0.0f;
        b.z = o->unk10[2];
        a.x = *(f32 *)((char *)o + 0x80);
        a.z = *(f32 *)((char *)o + 0x88);
        vec_sub(&b, &a, &b);
        {
            f32 len = vec_length(&b);
            vec_normalize(&b, &b);
            vec_scale((Vec *)((char *)o + 0x70), &b, len / 35.0f);
        }
        func_09C93EA8_game_sub(o, (Vec *)((char *)o + 0x70), o->unk10[1], *(f32 *)((char *)o + 0x84), *(f32 *)((char *)o + 0x94), 35.0f);
        break;
    case 1:
        *(f32 *)((char *)o + 0x94) = -1.0f;
        b.x = o->unk10[0];
        b.y = 0.0f;
        a.y = 0.0f;
        b.z = o->unk10[2];
        a.x = *(f32 *)((char *)o + 0x80);
        a.z = *(f32 *)((char *)o + 0x88);
        vec_sub(&b, &a, &b);
        {
            f32 len = vec_length(&b);
            vec_normalize(&b, &b);
            vec_scale((Vec *)((char *)o + 0x70), &b, len / 27.0f);
        }
        func_09C93EA8_game_sub(o, (Vec *)((char *)o + 0x70), o->unk10[1], *(f32 *)((char *)o + 0x84), *(f32 *)((char *)o + 0x94), 27.0f);
        break;
    default:
        *(f32 *)((char *)o + 0x94) = 0.0f;
        *(f32 *)((char *)o + 0x70) = 0.0f;
        *(f32 *)((char *)o + 0x74) = 0.0f;
        *(f32 *)((char *)o + 0x78) = 0.0f;
        break;
    }
    *(s16 *)((char *)o + 0x62) = 0;
}
