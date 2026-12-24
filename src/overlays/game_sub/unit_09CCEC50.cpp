/* unit_09CCEC50: 0x09CCEC50-0x09CCF0C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCEC50_game_sub.
 * C++ (pointer to member). When the position at +0x50 leaves the box of
 * the object at +0x34 (origin +0x10, size +0x20), stores the PMF constant
 * {0, 0x14, 0} (D_09CF9288_game_sub + D_09CF9290_game_sub, 12 bytes of the
 * unit's .data) at +0x1C if __ptmf_test accepts it. Otherwise runs two
 * small random state machines (+0x38 with timer +0x3A turning the heading
 * +0x3E, +0x39 with timer +0x3C moving +0x54), builds the heading matrix
 * at +0x60 and adds the vector at +0x40 turned by it to the position.
 * Field names are hypotheses.
 */
#include "unk_main.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Box {
    char pad0[0x10];
    f32 x, y, z;        /* 0x10 */
    char pad1C[4];
    f32 w, h, d;        /* 0x20 */
} Box;

typedef struct Obj {
    char pad0[0x1C];
    PMF pmf;            /* 0x1C */
    char pad28[0x34 - 0x28];
    Box *box;           /* 0x34 */
    u8 b38;             /* 0x38 */
    u8 b39;             /* 0x39 */
    u16 h3A;            /* 0x3A */
    u16 h3C;            /* 0x3C */
    u16 h3E;            /* 0x3E */
    Vec v40;            /* 0x40 */
    Vec pos;            /* 0x50 */
    Mtx mtx;            /* 0x60 */
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void vec_xform(Vec *v, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09CCEC50_game_sub(Obj *o) {
    Vec t;
    Box *b = o->box;

    if (b->x > o->pos.x || o->pos.x > b->x + b->w ||
        b->y > o->pos.y || o->pos.y > b->y + b->h ||
        b->z > o->pos.z || o->pos.z > b->z + b->d) {
        PMF pm = &C::v3;
        if (pm) {
            o->pmf = pm;
        }
        return;
    }
    switch (o->b38) {
    case 0:
        o->h3A = func_088900C4(D_08A631A0, 1) % 40 + 10;
        o->b38 = func_088900C4(D_08A631A0, 1) % 3 + 1;
        break;
    case 1:
        if (--o->h3A <= 0) {
            o->b38 = 0;
        }
        break;
    case 2:
        if (--o->h3A <= 0) {
            o->b38 = 1;
        }
        o->h3E -= 0x120;
        break;
    case 3:
        if (--o->h3A <= 0) {
            o->b38 = 1;
        }
        o->h3E += 0x120;
        break;
    }
    switch (o->b39) {
    case 0:
        o->h3C = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
        o->b39 = func_088900C4(D_08A631A0, 1) % 2 + 1;
        break;
    case 1:
        if (--o->h3C <= 0) {
            o->b39 = 0;
        }
        break;
    case 2:
        if (--o->h3C <= 0) {
            o->h3C = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
            o->b39 = 1;
        }
        o->pos.y += 1.0f;
        break;
    case 3:
        if (--o->h3C <= 0) {
            o->h3C = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
            o->b39 = 1;
        }
        if (o->pos.y > 50.0f) {
            o->pos.y -= 1.0f;
        }
        break;
    }
    mtx_identity(&o->mtx);
    rot_y(&o->mtx, 6.2831855f * (360.0f * (f32)(u32)o->h3E / 65536.0f / 360.0f));
    vec_xform(&o->v40, &o->mtx, &t);
    vec_add(&o->pos, &o->pos, &t);
}

}
