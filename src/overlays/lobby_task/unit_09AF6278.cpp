/* unit_09AF6278: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF6278_lobby_task.
 */
#include "unk_village.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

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

typedef struct Obj {
    char *vt;
    struct Obj *next;
    struct Obj *prev;
    char *ent;          /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[3];
    u8 step;            /* 0x28 */
    char pad29;
    u8 b2A;
    u8 b2B;
    char *mdl;          /* 0x2C */
    char *anim;         /* 0x30 */
    char pad34[4];
    s16 timer;          /* 0x38 */
    char pad3A[2];
    f32 f3C;
    char pad40[4];
    char *node;         /* 0x44 */
    s32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    u16 h60;
    u16 h62;
    char pad64[0xC];
    Vec base;           /* 0x70 */
    Vec v80;
    Vec v90;
    Vec vA0;
    Vec vB0;
    char *keys;         /* 0xC0 */
    char *keysCol;      /* 0xC4 */
} Obj;

extern "C" {

extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk089CC438 *D_089CC438;
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *a, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(a)
        lv.s S010, 0(pk)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline s32 has_flag8(Obj *o) {
    return (o->flags & 8) != 0;
}

static inline void set_pm0(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

static inline void set_pm1(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09AF6278_lobby_task(Obj *o) {
    Vec v;

    if (D_09CFBBF0->unk5 != 3) {
        set_pm0(o);
        o->flags &= ~0x10;
        return;
    }
    vec_add(&o->v90, &o->vA0, &o->vA0);
    if (o->keys != 0) {
        func_08852114(D_089CC438, (f32)o->timer, o->keys, &o->vB0);
    }
    if (1.0f != o->vB0.w) {
        o->vB0.x *= o->vB0.w;
        o->vB0.y *= o->vB0.w;
        o->vB0.z *= o->vB0.w;
    }
    vec_scale(&v, &o->v80, (f32)o->timer);
    vec_add(&o->base, &v, &o->pos);
    vec_copy(&o->pos, (Vec *)(o->node + 0x10));
    if (++o->timer > o->h62 || has_flag8(o) == 1) {
        set_pm1(o);
        o->flags &= ~0x10;
    }
}

}
