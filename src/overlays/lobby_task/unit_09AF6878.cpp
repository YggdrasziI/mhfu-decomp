/* unit_09AF6878: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF6878_lobby_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_nodes.h"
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
    char *keys;         /* 0xB0 */
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk09D19760 *D_09D19760;
extern Unk089CC438 *D_089CC438;
extern Obj *func_09C31148(Unk09D19760 *);
extern void func_09C56ED8(Obj *);
extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_09AF71E0_lobby_task(Obj *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

void func_09AF6878_lobby_task(s32 kind, s32 time, s32 step, Vec *pos, char *keys) {
    Obj *o;
    Unk09D19760 *g;

    o = func_09C31148(D_09D19760);
    if (o == 0) {
        return;
    }
    func_09C56ED8(o);
    o->kind = kind;
    o->h62 = time;
    o->step = step;
    o->ent = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    o->h60 = 0x5E;
    vec_copy(pos, &o->pos);
    vec_copy(pos, &o->base);
    o->f3C = 80.0f + (f32)((u16)func_088900C4(D_08A631A0, 1) % 30);
    vec_set(&o->v90, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
    vec_set(&o->vA0, 1.0f, 1.0f, 1.0f, 0.0f);
    o->keys = keys;
    g = D_09D19760;
    o->prev = 0;
    o->next = 0;
    if (g->unk19030.unk0 != 0) {
        o->next = (Obj *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    g->unk19030.unk4++;
    if (func_09AF71E0_lobby_task(o) == 0) {
        set_pm(o);
    }
}

}
