/* unit_09B9EB50: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9EB50_game_task.
 * Owns two pointers to virtual members, 12 bytes each, 8-aligned: 0x09C0B888
 * {0, 0x10, 0} (C::v2) and 0x09C0B898 {0, 0x24, 0} (C::v7).
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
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

typedef struct Part {
    char pad0[4];
    s32 flags;
    char pad8[0x18];
    Vec pos;
    C *self;
    PMF draw;
} Part;

struct Obj : C {
    char pad4[9];
    u8 kind;
    char padE[2];
    char *owner;
    u8 b14;
    char pad15[3];
    u16 h18;
    char pad1A[0xC];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    char pad3C[4];
    Vec pos;
    Vec prev;
    char pad60[0x18];
    PMF step;
    Part *part;
    char pad88;
    u8 state;
    char pad8A[0x1A];
    f32 fA4;
    char padA8[0xC];
    f32 fB4;
    char padB8[0x28];
    Vec vel;
    f32 fF0;
    char padF4[0x2C];
    u16 h120;
    u16 h122;
    u16 h124;
    u16 h126;
    f32 f128;
};

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s32 D_09C0B848_game_task[];
extern char D_09C0B880_game_task[];
extern Part *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B672F8_game_task(Obj *);
extern s32 func_09B67638_game_task(Obj *, s32);
extern void func_09B674C0_game_task(Obj *, UnkObj_A *, s32, char *);
extern void func_09B671B8_game_task(Obj *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);

static inline void set_draw(Part *n, Obj *o, PMF pm) {
    if (o != 0 && pm) {
        n->self = o;
        n->draw = pm;
    }
}

static inline void set_step(Obj *o, PMF pm) {
    if (pm) {
        o->step = pm;
    }
}

#define TO_ANG(a) ((s32)(0.5f + 65536.0f * (a) / 360.0f))

void func_09B9EB50_game_task(Obj *o) {
    Part *n;
    char *w;

    w = o->owner;
    o->f128 = 1.0f;
    if ((s32)((*(s32 *)(w + 0x638) & 0x20) != 0) != 0) {
        o->f128 *= 2.0f;
    }
    o->b14 = 0;
    o->part = func_09B66C68_game_task(D_09C18FD0_game_task);
    n = o->part;
    if (n != 0) {
        set_draw(n, o, &C::v2);
    } else {
        func_09B672F8_game_task(o);
        return;
    }
    func_09B67638_game_task(o, 0);
    func_09B674C0_game_task(o, (UnkObj_A *)o->owner, o->kind + 1, D_09C0B880_game_task);
    o->w34 = D_09C0B848_game_task[o->b26];
    o->w38 = 0;
    o->h120 = func_088900C4(D_08A631A0, 1);
    o->h122 = func_088900C4(D_08A631A0, 1);
    o->h124 = TO_ANG(3.5f + 2.5f * func_088526B4(D_089CC438));
    o->h126 = TO_ANG(4.0f + 3.0f * func_088526B4(D_089CC438));
    func_09B671B8_game_task(o);
    o->v7();
    set_step(o, &C::v7);
}

}
