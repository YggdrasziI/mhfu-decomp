/* unit_09D4EDA0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4EDA0_em75.
 */
typedef int s32;
#pragma optimize_for_size off

typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Ent {
    f32 f0[8];
    Vec v20;
} Ent;

typedef struct Obj {
    char pad0[0x40];
    Vec pos;
    char pad50[0x40];
    s32 angX, angY;
    char pad98[0x2A];
    s16 hC2;
    char padC4[0x1C];
    u8 bE0;
    char padE1[7];
    f32 fE8;
    char padEC[4];
    Vec vF0;
    Vec v100;
    Vec v110;
    Vec v120;
    Vec v130;
} Obj;

extern Ent D_09D61790_em75[];

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *src, Vec *dst, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(pk)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_mul(Vec *b, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C100, 0(b)
        vmul.t C000, C000, C100
        sv.q C000, 0(a)
    }
}

static inline void vec_sub(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

static inline void vec_rot_x(Vec *v, f32 a) {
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09D4EDA0_em75(Obj *o) {
    Vec d;
    Vec a;
    Ent *e;

    e = &D_09D61790_em75[o->bE0];
    vec_scale(&e->v20, &a, o->fE8 * ((f32)o->hC2 * o->fE8));
    vec_mul(&a, &a);
    vec_sub(&o->v110, &a, &d);
    if (d.z < 0.0f) {
        d.z = 0.0f;
    }
    vec_add(&d, &o->v100);
    vec_copy(&o->v100, &o->pos);
    vec_rot_x(&o->pos, ANG(o->angX));
    vec_rot_y(&o->pos, ANG(o->angY));
    vec_add(&o->vF0, &o->pos);
    vec_add(&o->v130, &o->v120);
}
