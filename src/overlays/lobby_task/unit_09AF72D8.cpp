/* unit_09AF72D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF72D8_lobby_task.
 */
#include "unk_village.h"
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
    char *keys;         /* 0xB0 */
} Obj;

extern "C" {

extern Unk09CFBBF0 *D_09CFBBF0;
extern void func_09AF7478_lobby_task(Obj *);
extern void func_09AF76A0_lobby_task(Obj *);
extern void func_09AF77E0_lobby_task(Obj *);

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

void func_09AF72D8_lobby_task(Obj *o) {
    if (D_09CFBBF0->unk5 != 2) {
        set_pm0(o);
        o->flags &= ~0x10;
        return;
    }
    switch (o->kind) {
    case 0:
        func_09AF7478_lobby_task(o);
        break;
    case 1:
        func_09AF76A0_lobby_task(o);
        break;
    case 2:
        func_09AF77E0_lobby_task(o);
        break;
    }
    vec_copy(&o->pos, (Vec *)(o->node + 0x10));
    if (o->kind != 2) {
        if (++o->timer > o->h62 || has_flag8(o) == 1) {
            set_pm1(o);
            o->flags &= ~0x10;
        }
    }
}

}
