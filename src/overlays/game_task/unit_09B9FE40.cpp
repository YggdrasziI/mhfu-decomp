/* unit_09B9FE40: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9FE40_game_task.
 * Owns the pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09C0BA80, 12
 * bytes, 8-aligned.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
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
    virtual void v7();
    virtual void v8();
};
typedef void (C::*PMF)();

typedef struct Child {
    char pad0[4];
    u32 flags;
    char pad8[8];
    Vec pos;
    u8 b20;
} Child;

typedef struct Ent {
    s16 state;
    s16 timer;
    char pad4[0xC];
    Vec v10;
    Vec v20;
    f32 f30;
    f32 f34;
    char pad38[2];
    u16 h3A;
    u16 h3C;
    char pad3E[2];
    Child *child;
    char pad44[0xC];
} Ent;

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[0x13];
    s16 h38;
    s16 h3A;
    f32 f3C;
    char pad40[8];
    u32 flags;
    PMF pm;
    char pad58[8];
    Ent ent[1];
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern s16 D_09C0BA58_game_task[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Child *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(Child *p, Obj *v);
extern void func_09BA05D0_game_task(void);

static inline void set_pm(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

#define SPREAD(k) ((s32)(0.5f + 65536.0f * ((k) * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f))

void func_09B9FE40_game_task(Obj *o) {
    s16 i;
    s16 n;
    Ent *e;

    o->h38 = 0;
    n = D_09C0BA58_game_task[o->kind];
    e = o->ent;
    func_09BA05D0_game_task();
    for (i = 0; i < n; i++) {
        e->f30 = 1.0f;
        e->timer = 0;
        switch (o->kind) {
        case 0:
            e->f30 = o->f3C;
            e->h3A = 0xFFFF & SPREAD(0.09f);
            break;
        case 1:
            e->f30 = o->f3C;
            e->h3A = func_088900C4(D_08A631A0, 1);
            e->h3C = 0xFFFF & SPREAD(0.001f);
            break;
        }
        e->child = func_09C336F0(D_09D19760, 1, 0xD, 0);
        if (e->child != 0) {
            e->child->b20 = i;
            func_09C56DF8(e->child, o);
        }
        e++;
    }
    set_pm(o);
}

}
