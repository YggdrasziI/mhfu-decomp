/* unit_09AF30A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF30A0_lobby_task.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* Creates a falling particle near a position, with a random spin and speed.
 * Owns one pointer to a virtual member: D_09B0D8F0 {0, 0x24, 0}. */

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec v10;
    char pad20[4];
    u8 kind;
    char pad25[0x4C - 0x25];
    PMF pm;
    char pad58[8];
    s16 h60;
    u16 h62;
    char pad64[0x70 - 0x64];
    Vec v70;
    Vec v80;
    Vec v90;
    Vec vA0;
    char padB0[0xC];
    f32 fBC;
    char *tblC0;
    char *tblC4;
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern char D_09B0D780_lobby_task[];
extern char D_09B0D7A8_lobby_task[];

extern Obj *func_09C30DA0(Unk09D19760 *);
extern void func_09C56ED8(Obj *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526F8(Unk089CC438 *);
extern u8 func_09AF4028_lobby_task(Obj *);

void func_09AF30A0_lobby_task(Vec *pos, u8 kind) {
    Obj *o;
    Unk09D19760 *p;

    o = func_09C30DA0(D_09D19760);
    if (o == 0) {
        return;
    }
    func_09C56ED8(o);
    o->kind = kind;
    o->h60 = (func_088900C4(D_08A631A0, 1) & 1) ? 0x48 : 0x4A;
    o->h62 = 0x10;
    vec_copy(pos, &o->v70);
    vec_copy(pos, &o->v10);
    o->v10.x += 15.0f * func_088526F8(D_089CC438);
    o->v10.y += 15.0f * func_088526F8(D_089CC438);
    o->v10.z += 15.0f * func_088526F8(D_089CC438);
    o->vA0.x = 0.0f;
    o->vA0.y = 0.0f;
    o->vA0.z = 6.2831855f * ((f32)(func_088900C4(D_08A631A0, 1) % 360) / 360.0f);
    o->v90.x = 0.0f;
    o->v90.y = 0.0f;
    o->v90.z = 6.2831855f * ((f32)(func_088900C4(D_08A631A0, 1) % 10 - 5) / 360.0f);
    o->v80.x = 0.0f;
    o->v80.y = (40.0f + (f32)(func_088900C4(D_08A631A0, 1) % 20)) / (f32)(u32)o->h62;
    o->v80.z = 0.0f;
    o->tblC0 = D_09B0D780_lobby_task;
    o->tblC4 = D_09B0D7A8_lobby_task;
    p = D_09D19760;
    o->prev = 0;
    o->next = 0;
    if (p->unk19030.unk0 != 0) {
        o->next = (Obj *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    p->unk19030.unk4++;
    if (func_09AF4028_lobby_task(o) == 0) {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    }
}

}
