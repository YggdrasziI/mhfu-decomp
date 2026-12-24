/* unit_09A806C0: 0x09A806C0-0x09A80A70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A806C0_game_task.
 */
#include "unk_quest.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Kind {
    char pad0[0xC];
    u8 bC;
} Kind;

typedef struct Tgt {
    char pad0[0x4];
    u32 w4;
} Tgt;

typedef struct Obj {
    char pad0[0xBC];
    u16 hBC;
    char padBE[0x1F4 - 0xBE];
    s32 w1F4;
    char pad1F8[0x204 - 0x1F8];
    f32 f204;
    char pad208[0x240 - 0x208];
    Vec v240;
    Vec v250;
    char pad260[0x280 - 0x260];
    u8 b280;
    char pad281[0x2CC - 0x281];
    f32 f2CC;
    char pad2D0[0x2E8 - 0x2D0];
    Tgt *tgt;
    Kind *kind;
    char pad2F0[0x33D - 0x2F0];
    u8 b33D;
    char pad33E[0x397 - 0x33E];
    u8 b397;
    char pad398[0x3F8 - 0x398];
    u8 b3F8;
    char pad3F9[0x468 - 0x3F9];
    u16 h468;
    char pad46A[0x11E0 - 0x46A];
    u64 flags;
    u8 b11E8;
    char pad11E9[0x120C - 0x11E9];
    u8 state;
    char pad120D[0x13CB - 0x120D];
    u8 b13CB;
} Obj;

extern "C" void func_09A75930_game_task(Obj *, s32, s32, s32);
extern "C" s32 func_09B66720_game_task(Unk09C18FD0 *, Obj *, s32);
extern "C" void func_08873980(Unk08A62C7C *, Tgt *);
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk08A62C7C *D_08A62C7C;

static inline void rot_yp(Vec *v, f32 a) {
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

extern "C" s32 func_09A806C0_game_task(Obj *o) {
    s32 done = 0;

    switch (o->state) {
    case 0:
        o->b280 = 2;
        o->b13CB = 0;
        o->v240.x = 0.0f;
        o->v240.y = 30.0f;
        o->v240.z = 5.0f;
        rot_yp(&o->v240, 6.2831855f * (360.0f * (f32)o->w1F4 / 65536.0f / 360.0f));
        o->v250.x = 0.0f;
        o->v250.y = -3.0f;
        o->v250.z = 0.0f;
        o->b33D = 0;
        func_09A75930_game_task(o, 0x3FE, 0, 0);
        if (o->b11E8 == 1) {
            func_09B66720_game_task(D_09C18FD0_game_task, o, 1);
        } else {
            func_09B66720_game_task(D_09C18FD0_game_task, o, 4);
        }
        o->h468 = 1000;
        o->state = 1;
        break;
    case 1:
        if (o->b3F8 != 0 && o->tgt != 0 && o->kind->bC == 0x30 && (bool)(o->tgt->w4 & 1) != 0) {
            if (o->b397 == 1) {
                o->v240.x = 0.0f;
                o->v240.z = 0.0f;
                o->v250.x = 0.0f;
                o->v250.y = -5.0f;
                o->v250.z = 0.0f;
                o->h468 = 0;
                func_09A75930_game_task(o, 0x45B, 8, 0);
                o->state = 4;
            } else {
                o->state = 2;
            }
            if ((bool)(o->flags & 0x80) == 1) {
                func_08873980(D_08A62C7C, o->tgt);
            }
            break;
        }
        if (o->f204 <= o->f2CC) {
            if (o->b280 == 2) {
                o->b280 = 0;
                o->b13CB = 1;
                o->f204 = o->f2CC;
            }
            if ((bool)(o->hBC & 1) == 0) {
                o->v240.x = 0.0f;
                o->v240.z = 0.0f;
                o->v250.x = 0.0f;
                o->v250.y = -5.0f;
                o->v250.z = 0.0f;
                o->h468 = 0;
                func_09A75930_game_task(o, 0x400, 4, 0);
                o->state = 3;
            }
        }
        break;
    case 2:
        if (o->f204 <= o->f2CC) {
            if (o->b280 == 2) {
                o->b280 = 0;
                o->b13CB = 1;
                o->f204 = o->f2CC;
            }
            if ((bool)(o->hBC & 1) == 0) {
                o->v240.x = 0.0f;
                o->v240.z = 0.0f;
                o->v250.x = 0.0f;
                o->v250.y = -5.0f;
                o->v250.z = 0.0f;
                o->h468 = 0;
                func_09A75930_game_task(o, 0x400, 4, 0);
                o->state = 3;
            }
        }
        break;
    case 3:
        if ((bool)(o->hBC & 1) == 0) {
            o->state = 0;
            done = 1;
        }
        break;
    case 4:
    default:
        if (o->f204 <= o->f2CC) {
            if (o->b280 == 2) {
                o->b280 = 0;
                o->b13CB = 1;
                o->f204 = o->f2CC;
            }
            if ((bool)(o->hBC & 1) == 0) {
                o->state = 0;
                done = 1;
            }
        }
        break;
    }
    return done != 0;
}
