/* unit_09AF3718: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF3718_lobby_task.
 * Owns the pointer to a virtual member at 0x09B0D920 ({0, 0x24, 0} (C::v7)), 12 bytes.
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

#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09B0D828_lobby_task[];
extern char D_09B0D860_lobby_task[];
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

void func_09AF3718_lobby_task(Vec *pos, u16 life) {
    Obj *o;

    o = func_09C30DA0(D_09D19760);
    if (o != 0) {
        func_09C56ED8(o);
        o->kind = 4;
        o->part = ((u16)func_088900C4(D_08A631A0, 1) & 1) ? 0x48 : 0x4A;
        o->life = life;
        vec_copy(pos, &o->base);
        vec_copy(pos, &o->pos);
        o->ang.x = 0.0f;
        o->ang.y = 0.0f;
        o->ang.z = D2R((f32)((u16)func_088900C4(D_08A631A0, 1) % 360));
        o->turn.x = 0.0f;
        o->turn.y = 0.0f;
        o->turn.z = D2R(0.01f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 20 - 10));
        o->speed.x = 0.0f;
        o->speed.y = (40.0f + (f32)((u16)func_088900C4(D_08A631A0, 1) % 60)) / (f32)o->life;
        o->speed.z = 0.0f;
        o->scaleKeys = D_09B0D828_lobby_task;
        o->colKeys = D_09B0D860_lobby_task;
        link(D_09D19760, o);
        if (func_09AF4028_lobby_task(o) == 0) {
            set_pm(o);
        }
    }
}

}
