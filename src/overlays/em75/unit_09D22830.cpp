/* unit_09D22830: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22830_em75.
 * Owns a pointer to virtual member at 0x09D53DB0 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Owner {
    char pad0[0x1E8];
    u8 b1E8;
    char pad1E9[0x1F4 - 0x1E9];
    s32 ang;        /* 0x1F4 */
    char pad1F8[0x220 - 0x1F8];
    f32 scale;      /* 0x220 */
    char pad224[0x2B8 - 0x224];
    u8 b2B8;
    char pad2B9[0x2CC - 0x2B9];
    f32 f2CC;
    char pad2D0[0x582 - 0x2D0];
    u8 b582;
    char pad583[0x638 - 0x583];
    s32 flags638;
} Owner;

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

typedef struct Rec {
    f32 scale;
    char pad4[0x1CC];
} Rec;

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    char pad4[8];
    Owner *owner;   /* 0x0C */
    Vec pos;        /* 0x10 */
    char pad20[0x18];
    s16 h38;
    s16 h3A;
    char pad3C[0x10];
    PMF pm;         /* 0x4C */
    char pad58[8];
    Vec scale;      /* 0x60 */
};

extern "C" {

extern Rec D_09BB89F0[];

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

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D22830_em75(Obj *o) {
    Owner *owner;
    f32 s;

    o->pos.y = o->owner->f2CC;
    o->h38 = 0;
    o->h3A = 0;
    owner = o->owner;
    s = owner->scale / D_09BB89F0[owner->b1E8].scale;
    vec_set(&o->scale, s, s, s, 0.0f);
    if (owner->b2B8 & 1) {
        vec_scale(&o->scale, 0.8f);
    }
    o->v6();
    set_pm(o);
}

}
