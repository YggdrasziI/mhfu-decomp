/* unit_09AF39B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF39B8_lobby_task.
 * Owns the pointer to a virtual member at 0x09B0D930 ({0, 0x24, 0} (C::v7)), 12 bytes.
 */
#include "unk_main.h"
#include "unk_nodes.h"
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
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[3];
    u8 step;
    char pad29[2];
    u8 b2B;
    char *mdl;
    char *tex;
    char pad34[4];
    s16 h38;
    s16 h3A;
    char pad3C[8];
    char *node;
    u32 flags;
    PMF pm;
    char pad58[8];
    u16 part;
    u16 life;
    char pad64[12];
    Vec base;
    Vec speed;
    Vec turn;
    Vec ang;
    Vec scale;
    char *scaleKeys;
    char *colKeys;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09B0D888_lobby_task[];
extern char D_09B0D8D0_lobby_task[];
extern s32 func_088900C4(Unk08A631A0 *, s32);
extern Obj *func_09C30DA0(Unk09D19760 *);
extern void func_09C56ED8(Obj *);
extern u8 func_09AF4028_lobby_task(Obj *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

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

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

static inline void link(Unk09D19760 *g, Obj *o) {
    o->prev = 0;
    o->next = 0;
    if (g->unk19030.unk0 != 0) {
        o->next = (Obj *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    g->unk19030.unk4++;
}

void func_09AF39B8_lobby_task(Vec *pos, u8 kind, u8 side, f32 grow) {
    Obj *o;

    o = func_09C30DA0(D_09D19760);
    if (o != 0) {
        func_09C56ED8(o);
        o->kind = kind;
        o->part = 0x5E;
        o->life = 10;
        o->step = 0;
        o->b2B = side;
        vec_copy(pos, &o->base);
        vec_copy(pos, &o->pos);
        o->base.y += 20.0f;
        o->pos.y += 20.0f;
        o->ang.x = 0.0f;
        o->ang.y = 0.0f;
        o->ang.z = ANG((u32)func_088900C4(D_08A631A0, 1));
        vec_zero(&o->turn);
        vec_set(&o->scale, 0.4f, 0.4f, 1.0f, grow);
        if (o->b2B == 0) {
            o->speed.x = -75.0f / (f32)o->life;
        } else {
            o->speed.x = 62.0f / (f32)o->life;
        }
        o->speed.y = 0.0f;
        o->speed.z = 58.0f / (f32)o->life;
        o->scaleKeys = D_09B0D888_lobby_task;
        o->colKeys = D_09B0D8D0_lobby_task;
        link(D_09D19760, o);
        if (func_09AF4028_lobby_task(o) == 0) {
            set_pm(o);
        }
    }
}

}
