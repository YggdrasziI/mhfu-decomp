/* unit_09C690A8: 0x09C690A8-0x09C692D4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C690A8_game_sub.
 */
/* func_09C690A8_game_sub, overlay game_sub.ovl (ULES01213): writes to out
 * the object position plus an offset (0, 0, -200 or -140) rotated about Y by
 * the angle h3A, chosen by the mode byte (+0x68) and the owner kind (+0x1E8);
 * otherwise copies the position. Needs the speed setting. Names and
 * structures are hypotheses read from the code.
 */

#include "unk_nodes.h"

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Owner {
    char pad0[0x1E8];
    u8 kind;
} Owner;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x10];
    u8 b68;
} Obj;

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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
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

void func_09C690A8_game_sub(Obj *o, Vec *out) {
    Vec v;
    if (o->b68 == 1 && ((Owner *)o->base.unkC)->kind != 0x3B) {
        vec_set(&v, 0.0f, 0.0f, -200.0f, 0.0f);
        rot_yp(&v, 6.2831855f * (360.0f * (f32)*(u16 *)&o->base.unk3A / 65536.0f / 360.0f));
        vec_add((Vec *)o->base.unk10, &v, out);
    } else if (((Owner *)o->base.unkC)->kind == 0x4C) {
        vec_set(&v, 0.0f, 0.0f, -140.0f, 0.0f);
        rot_yp(&v, 6.2831855f * (360.0f * (f32)*(u16 *)&o->base.unk3A / 65536.0f / 360.0f));
        vec_add((Vec *)o->base.unk10, &v, out);
    } else {
        vec_copy((Vec *)o->base.unk10, out);
    }
}
