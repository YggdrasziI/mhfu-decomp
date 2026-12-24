/* func_09C975F8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Per-frame update of an effect object with up to
 * five linked children at +0x78. Each exit stores &C::v7 at +0x4C when
 * __ptmf_test passes. Owns five pointer-to-member constants {0, 0x24, 0}
 * (.data, 12 bytes each, 16-byte stride: 0x09CF25A0, 0x09CF25B0,
 * 0x09CF25C0, 0x09CF25D0, 0x09CF25E0). C is a placeholder class.
 * Matching notes: speed setting; one inline finish helper per PMF use (each
 * gets its own constant, in definition order); the owner is read in each arm
 * of the kind test; the colour mask goes in its own u32 local before the
 * sound call (sets the argument schedule); kind 3 spreads the children
 * without the matrix transform. Structure and member names are hypotheses
 * read from the code.
 */
#include "unk_sound.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Link {
    char pad0[4];
    u32 flags;          /* 0x04 */
    char pad8[8];
    Vec pos;            /* 0x10 */
} Link;

typedef struct Owner {
    char pad0[0x1D7];
    u8 b1D7;            /* 0x1D7 */
    char pad1D8[0x200 - 0x1D8];
    Vec pos200;         /* 0x200 */
    char pad210[0x298 - 0x210];
    u8 b298;            /* 0x298 */
    char pad299[0x4C4 - 0x299];
    s16 h4C4;           /* 0x4C4 */
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    u32 w20;            /* 0x20 */
    u8 kind;            /* 0x24 */
    char pad25[0x38 - 0x25];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    char pad3C[0x48 - 0x3C];
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
    char pad58[0x60 - 0x58];
    Vec v60;            /* 0x60 */
    u16 h70;            /* 0x70 */
    u16 h72;            /* 0x72 */
    s16 h74;            /* 0x74 */
    s16 h76;            /* 0x76 */
    Link *links[5];     /* 0x78 */
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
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

static inline bool is_flag2(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline u8 is_clear(Obj *o) {
    return !is_flag2(o);
}

static inline void finish1(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}

static inline void finish2(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}

static inline void finish3(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}

static inline void finish4(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}

static inline void finish5(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}

static inline void spread(Obj *o, Mtx *m, s16 n) {
    s16 i;
    for (i = 0; i < n; i++) {
        if (o->links[i] != 0) {
            vec_copy(&o->v60, &o->links[i]->pos);
            vec_rot_y(&o->links[i]->pos,
                      6.2831855f * (360.0f * (f32)(o->h3A + i * (0x10000 / n)) / 65536.0f / 360.0f));
            vec_xform(m, &o->links[i]->pos, &o->links[i]->pos);
            vec_add(&o->pos, &o->links[i]->pos, &o->links[i]->pos);
            o->links[i]->flags &= ~4;
        }
    }
}

static inline void spread_flat(Obj *o, s16 n) {
    s16 i;
    for (i = 0; i < n; i++) {
        if (o->links[i] != 0) {
            vec_copy(&o->v60, &o->links[i]->pos);
            vec_rot_y(&o->links[i]->pos,
                      6.2831855f * (360.0f * (f32)(o->h3A + i * (0x10000 / n)) / 65536.0f / 360.0f));
            vec_add(&o->pos, &o->links[i]->pos, &o->links[i]->pos);
            o->links[i]->flags &= ~4;
        }
    }
}

extern "C" {
extern Unk08A62D8C *D_08A62D8C;

extern u8 func_08865CB8(Owner *, s32, s32);
extern u8 func_08865BAC(Owner *);
extern Mtx *func_08865F68(Owner *, s16);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

void func_09C975F8_game_sub(Obj *o) {
    s16 n;
    s16 i;
    Mtx *m;
    Owner *own;

    o->flags |= 0x10;
    if (is_clear(o) == 0 || (s32)((o->flags & 8) != 0) == 1) {
        finish1(o);
        return;
    }
    if (o->kind == 2) {
        own = o->owner;
        if (own->b298 == 5 || own->h4C4 <= 0) {
            finish2(o);
            return;
        }
    } else {
        own = o->owner;
        if ((u8)func_08865CB8(own, o->h70, o->h72) == 0) {
            finish3(o);
            return;
        }
    }
    o->h38++;
    switch (o->kind) {
    case 0:
    case 3:
        n = o->owner->b1D7;
        if ((u8)func_08865BAC(o->owner) == 1 && o->h38 % 23 == 1) {
            u32 c = o->w20 & 0xFF000000;
            func_08883B54(D_08A62D8C, 1, 0x38, 0, 0x60, (u8)(c >> 24), &o->owner->pos200, 1, 0, 0, 0);
        }
        break;
    case 1:
    case 2:
        if (o->h38 > o->h76) {
            finish4(o);
            return;
        }
        n = 5;
        break;
    }
    if (n == 0) {
        finish5(o);
        return;
    }
    if (n > 5) {
        n = 5;
    }
    m = func_08865F68(o->owner, o->h74);
    o->pos.x = m->r[3].x;
    o->pos.y = m->r[3].y;
    o->pos.z = m->r[3].z;
    o->h3A += 0x800;
    for (i = 0; i < 5; i++) {
        if (o->links[i] != 0) {
            o->links[i]->flags |= 4;
        }
    }
    switch (o->kind) {
    case 0:
    case 1:
    case 2:
        spread(o, m, n);
        break;
    case 3:
        spread_flat(o, n);
        break;
    }
}
}
