/* unit_09CAFFA0: 0x09CAFFA0-0x09CB0390, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAFFA0_game_sub.
 */
#include "unk_game.h"

/* func_09CAFFA0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Per-frame update of an effect object: counts the
 * timer at +0x38 up to the limit at +0x94; when done (or flag 8 set, or flag
 * 2 clear at +0x48) stores &C::v7 at +0x4C and clears flag 0x10. Otherwise
 * animates vectors by key tracks (func_08852114) under the flags at +0x60,
 * builds an offset (scaled, keyed, owner bone transformed, multiplied,
 * rotated around Y), adds the base at +0xA0 into the position, picks a value
 * from the {time, value} table at +0x10C and copies the position into the
 * linked object.
 * Owns one pointer-to-member constant {0, 0x24, 0} = &C::v7 (.data, 12
 * bytes at 0x09CF69B8, split by splat as D_09CF69B8_game_sub +
 * D_09CF69C0_game_sub). C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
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

struct Child {
    char pad00[4];
    u32 flags;          /* 0x04 */
    char pad08[8];
    Vec pos;            /* 0x10 */
};

struct Bone {
    char pad00[0xD0];
    Mtx m;              /* 0xD0 */
    char pad110[0x250 - 0x110];
};

struct Owner {
    char pad00[0x190];
    Bone *bones;        /* 0x190 */
};

struct Key {
    u32 t;              /* 0x00 */
    s32 v;              /* 0x04 */
};

struct Obj {
    char pad00[0xC];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[0x18];
    s16 h38;            /* 0x38 */
    char pad3A[0xA];
    Child *link;        /* 0x44 */
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    u16 h60;            /* 0x60 */
    char pad62[0xE];
    Vec v70;            /* 0x70 */
    Vec v80;            /* 0x80 */
    u16 h90;            /* 0x90 */
    s16 h92;            /* 0x92 */
    u16 h94;            /* 0x94 */
    s16 h96;            /* 0x96 */
    char pad98[8];
    Vec vA0;            /* 0xA0 */
    Vec vB0;            /* 0xB0 */
    Vec vC0;            /* 0xC0 */
    Vec vD0;            /* 0xD0 */
    Vec vE0;            /* 0xE0 */
    char *kF0;          /* 0xF0 */
    char *kF4;          /* 0xF4 */
    char *kF8;          /* 0xF8 */
    char padFC[0x10];
    Key *keys;          /* 0x10C */
};

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_mul(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C100, 0(b)
        vmul.t C000, C000, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add_d(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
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

static inline void finish(Obj *o) {
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    }
    o->flags &= ~0x10;
}

static inline u8 flag8(Obj *o) {
    return (o->flags & 8) != 0;
}

static inline bool flag2(Obj *o) {
    return (o->flags & 2) != 0;
}

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08865F24(Owner *, Vec *, s16);

void func_09CAFFA0_game_sub(Obj *o) {
    Vec v;
    Key *p;
    Bone *b;
    u16 f;

    if (++o->h38 > o->h94 || flag8(o) == 1 || (u8)!flag2(o) == 0) {
        finish(o);
        return;
    }
    f = o->h60;
    if (f & 2) {
        if (f & 0x200) {
            vec_add(&o->v70, &o->vE0, &o->v70);
        } else {
            func_08852114(D_089CC438, o->kF4, &o->v70, (f32)o->h38);
        }
    }
    if (o->h60 & 4) {
        func_08852114(D_089CC438, o->kF8, &o->v80, (f32)o->h38);
        vec_mul(&o->v80, &o->vC0, &o->v80);
    }
    if (o->h60 & 0x1000) {
        func_08865F24(o->owner, &o->vA0, o->h96);
        vec_zero(&v);
    }
    f = o->h60;
    if ((f & 1) || (f & 0x1000)) {
        if (f & 0x100) {
            vec_scale(&o->vD0, &v, (f32)o->h38);
        } else if (f & 1) {
            func_08852114(D_089CC438, o->kF0, &v, (f32)o->h38);
        }
        if (o->h60 & 0x1000) {
            vec_add(&v, &o->vD0, &v);
            b = o->owner->bones;
            vec_xform(&b[o->h96].m, &v, &v);
        }
        if (o->h90 & 0x40) {
            if (o->h60 & 4) {
                vec_mul(&v, &o->vC0, &v);
            } else {
                vec_mul(&v, &o->v80, &v);
            }
        }
        if (o->h60 & 2) {
            vec_rot_y(&v, o->vB0.y);
        } else {
            vec_rot_y(&v, o->v70.y);
        }
        vec_add_d(&o->vA0, &v, &o->pos);
    }
    if (o->h60 & 0x80) {
        p = o->keys;
        o->h92 = p->v;
        for (; p->t != -1; p++) {
            if ((u32)o->h38 < p->t) {
                break;
            }
            o->h92 = p->v;
        }
    }
    vec_copy(&o->pos, &o->link->pos);
}

}
