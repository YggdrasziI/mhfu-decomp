#pragma optimize_for_size off
/* unit_09D21188: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21188_em75.
 * Initialisation: angle from the owner (+0x1F4), position copied from the
 * owner, virtual call v6, then v6 as the member pointer at +0x4C.
 * Owns a pointer to virtual member at 0x09D53910 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned (split as D_09D53910_em75 + D_09D53918_em75).
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

typedef struct Owner {
    char pad0[0x1F4];
    s32 angle;
    char pad1F8[8];
    Vec pos;
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
    Vec pos;
    char pad20[0x2C];
    PMF pm;
    char pad58[0x18];
    Vec ang;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D21188_em75(Obj *o) {
    vec_set(&o->ang, 0.0f, ANG(o->owner->angle), 0.0f, 0.0f);
    vec_copy(&o->pos, &o->owner->pos);
    ((C *)o)->v6();
    set_pm(o);
}

}
