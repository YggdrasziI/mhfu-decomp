/* unit_09CCC690: 0x09CCC690-0x09CCCDA0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCC690_game_sub.
 */
#include "unk_main.h"

/* func_09CCC690_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). When the position at +0x50 leaves the box of
 * the block at +0x34 (min at +0x10, max at +0x20), stores the PMF
 * constant {0, 0x14, 0} (D_09CF9168_game_sub + D_09CF9170_game_sub, 12
 * bytes of the unit's .data) at +0x1C if __ptmf_test passes. Then runs
 * three small random state machines (bytes +0x38/+0x39/+0x3A with timers
 * +0x40/+0x3C/+0x42): speed at +0x68, heading at +0x3E, height at +0x54;
 * finally adds the vector +0x60 rotated about Y by the heading to +0x50.
 * The second machine is a jump table (jtbl_09CFB530_game_sub, 6 words).
 * C and v0..v3 are placeholder names; field names are hypotheses.
 * Speed setting. Matching notes: the PMF local is declared first (stack
 * slot above the angle); the u16 & 1 tests are written == 0 with the 0.5
 * arm first.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

typedef struct Box {
    char pad0[0x10];
    Vec min;            /* 0x10 */
    Vec max;            /* 0x20 */
} Box;

struct Obj : C {
    char pad4[0x18];
    PMF pm;             /* 0x1C */
    char pad28[0xC];
    Box *box;           /* 0x34 */
    u8 s38;             /* 0x38 */
    u8 s39;             /* 0x39 */
    u8 s3A;             /* 0x3A */
    char pad3B;
    u16 t3C;            /* 0x3C */
    u16 a3E;            /* 0x3E */
    s16 t40;            /* 0x40 */
    s16 t42;            /* 0x42 */
    char pad44[0xC];
    Vec v50;            /* 0x50 */
    Vec v60;            /* 0x60 */
};

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(f32 *pa, Vec *v) {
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

static inline void vec_add3(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(src)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CCC690_game_sub(Obj *o) {
    PMF pm;
    Vec v;
    f32 ang;

    if (o->v50.x < o->box->min.x || o->v50.x > o->box->max.x ||
        o->v50.y < o->box->min.y || o->v50.y > o->box->max.y ||
        o->v50.z < o->box->min.z || o->v50.z > o->box->max.z) {
        pm = &C::v3;
        if (pm) {
            o->pm = pm;
        }
    }

    switch (o->s38) {
    case 0:
        if (--o->t40 <= 0) {
            o->s38++;
            o->t40 = func_088900C4(D_08A631A0, 1) % 6 + 2;
        }
        break;
    case 1:
        if (o->v60.z < 10.0f) {
            if ((s16)(func_088900C4(D_08A631A0, 1) & 1) == 0) {
                o->v60.z += 0.5f;
            } else {
                o->v60.z += 0.3f;
            }
        }
        if (--o->t40 <= 0) {
            o->s38++;
            o->t40 = func_088900C4(D_08A631A0, 1) % 8 + 3;
        }
        break;
    case 2:
        if (--o->t40 <= 0) {
            o->s38++;
            o->t40 = (func_088900C4(D_08A631A0, 1) & 4) + 2;
        }
        break;
    case 3:
        if ((s16)(func_088900C4(D_08A631A0, 1) & 1) == 0) {
            o->v60.z *= 0.5f;
        } else {
            o->v60.z *= 0.4f;
        }
        if (--o->t40 <= 0) {
            o->s38 = 0;
            o->t40 = func_088900C4(D_08A631A0, 1) % 20 + 7;
        }
        break;
    }

    switch (o->s39) {
    case 0:
        o->t3C = func_088900C4(D_08A631A0, 1) % 20 + 5;
        o->s39 = func_088900C4(D_08A631A0, 1) % 3 + 1;
        break;
    case 1:
        if (--o->t3C <= 0) {
            o->s39 = 0;
        }
        break;
    case 2:
        if (--o->t3C <= 0) {
            o->t3C = func_088900C4(D_08A631A0, 1) % 10 + 5;
            o->s39 = 1;
        }
        o->a3E -= 0x180;
        break;
    case 3:
        if (--o->t3C <= 0) {
            o->t3C = func_088900C4(D_08A631A0, 1) % 10 + 5;
            o->s39 = 1;
        }
        o->a3E += 0x180;
        break;
    case 4:
        if (--o->t3C <= 0) {
            o->t3C = func_088900C4(D_08A631A0, 1) % 10 + 5;
            o->s39 = 1;
        }
        o->a3E -= 0x200;
        break;
    case 5:
        if (--o->t3C <= 0) {
            o->t3C = func_088900C4(D_08A631A0, 1) % 10 + 5;
            o->s39 = 1;
        }
        o->a3E += 0x200;
        break;
    }

    switch (o->s3A) {
    case 0:
        o->t42 = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
        o->s3A = func_088900C4(D_08A631A0, 1) % 3 + 1;
        break;
    case 1:
        if (--o->t42 <= 0) {
            o->s3A = 0;
        }
        break;
    case 2:
        if (--o->t42 <= 0) {
            o->t42 = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
            o->s3A = 1;
        }
        o->v50.y += 1.0f;
        break;
    case 3:
        if (--o->t42 <= 0) {
            o->t42 = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
            o->s3A = 1;
        }
        if (o->v50.y > 250.0f) {
            o->v50.y -= 1.0f;
        }
        break;
    }

    vec_copy(&o->v60, &v);
    ang = 6.2831855f * (360.0f * (f32)(u32)o->a3E / 65536.0f / 360.0f);
    rot_yp(&ang, &v);
    vec_add3(&o->v50, &v);
}
}
