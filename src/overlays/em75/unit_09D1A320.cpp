#pragma optimize_for_size off
/* unit_09D1A320: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A320_em75.
 * Start of an effect object: position and angle from the owner, one effect
 * (func_09CAE3D0) when the owner passes func_08865BAC, then the next step.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D51D38,
 * 12 bytes, 8-aligned (split as D_09D51D38_em75 + D_09D51D40_em75).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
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
};
typedef void (C::*PMF)();

typedef struct Owner {
    char pad0[0x94];
    f32 h94;
    char pad98[0x1F4 - 0x98];
    s32 h1F4;
    char pad1F8[0x324 - 0x1F8];
    u16 h324;
} Owner;

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    char pad4[8];
    Owner *owner;
    Vec pos;
    char pad20[0xC];
    s32 h2C;
    s32 h30;
    char pad34[0x18];
    PMF pm;
    char pad58[8];
    Vec ang;
};

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Vec D_09D51A80_em75;
extern char D_09D51AD0_em75[];
extern char D_09D51AF8_em75[];

extern s32 func_08865BAC(Owner *);
extern void func_08865F24(Owner *, Vec *, s16);
extern s32 func_09CAE3D0(s32, s32, s32, s32, s32, Vec *, Vec *, Vec *, char *, char *);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add3(Vec *b, Vec *a, Vec *dst) {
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

static inline void set_pm(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D1A320_em75(Obj *o) {
    Vec at;
    Vec off;
    Vec scl;

    func_08865F24(o->owner, &o->pos, 0x21);
    vec_copy(&D_09D51A80_em75, &off);
    vec_rot_y(&off, ANG(o->owner->h1F4));
    vec_add3(&off, &o->pos, &o->pos);
    vec_set(&o->ang, 0.0f, ANG(o->owner->h1F4), 0.0f, 0.0f);
    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
    vec_set(&off, 0.0f, -200.0f, 0.0f, 0.0f);
    vec_add3(&off, &o->pos, &at);
    if ((u8)func_08865BAC(o->owner) == 1) {
        func_09CAE3D0(0x100C, o->h2C, o->h30, 2, 0xD, &at, &o->ang, &scl,
                      D_09D51AD0_em75, D_09D51AF8_em75);
    }
    o->v6();
    set_pm(o);
}

}
