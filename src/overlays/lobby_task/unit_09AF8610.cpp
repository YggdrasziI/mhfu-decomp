/* unit_09AF8610: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8610_lobby_task.
 * Random start position, size, angle and timers of one small wandering model (role is a hypothesis).
 */
#include "unk_main.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Placeholder class: only the vtable slot offset is known. */
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[0x18];
    u8 b18;
    char pad19[3];
    PMF pm1C;
    s32 w28;
    char pad2C[8];
    f32 *prm;
    s32 w38;
    u8 b3C;
    u16 h3E;
    u8 b40;
    u16 h42;
    u16 h44;
    u16 h46;
    u8 b48;
    f32 f4C;
    Vec pos;
    PMF pm60;
} Obj;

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

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void set_handler(char *o) {
    PMF pm = &C::v4;

    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 D_09B23B28_lobby_task;
extern void func_09AF8978_lobby_task(Obj *);

void func_09AF8610_lobby_task(Obj *o) {
    Vec v;
    f32 r;

    o->b3C = 0;
    o->b48 = 0;
    if (D_09B23B28_lobby_task == 0 && (u16)func_088900C4(D_08A631A0, 1) % 16 < 2) {
        o->b48 = 1;
        D_09B23B28_lobby_task = 1;
    }
    r = *o->prm * (0.4f * ((f32)func_088900C4(D_08A631A0, 1) / 65535.0f - 0.5f));
    vec_set(&v, r, 0.0f, r, 0.0f);
    vec_add(&o->pos, (Vec *)(o->prm + 4), &v);
    o->h3E = (u16)func_088900C4(D_08A631A0, 1) % 6 * 30 + 90;
    o->b40 = 0;
    o->h44 = func_088900C4(D_08A631A0, 1);
    o->f4C = 1.0f + 0.01f * ((u16)func_088900C4(D_08A631A0, 1) % 30 - 20);
    func_09AF8978_lobby_task(o);
    set_handler((char *)o);
}

}
