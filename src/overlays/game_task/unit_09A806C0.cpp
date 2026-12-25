/* unit_09A806C0: 0x09A806C0-0x09A80A70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A806C0_game_task.
 */
#include "unk_objects.h"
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

extern "C" void func_09A75930_game_task(Unk089BB330 *, s32, s32, s32);
extern "C" char *func_09B66720_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32);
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

extern "C" s32 func_09A806C0_game_task(Unk089BB330 *o) {
    s32 done = 0;

    switch (o->unk120C) {
    case 0:
        o->unk280 = 2;
        o->unk13CB = 0;
        o->unk240 = 0.0f;
        o->unk244 = 30.0f;
        o->unk248 = 5.0f;
        rot_yp((Vec *)&o->unk240, 6.2831855f * (360.0f * (f32)o->unk1F4 / 65536.0f / 360.0f));
        o->unk250 = 0.0f;
        o->unk254 = -3.0f;
        o->unk258 = 0.0f;
        o->unk33D = 0;
        func_09A75930_game_task(o, 0x3FE, 0, 0);
        if (o->unk11E8 == 1) {
            func_09B66720_game_task(D_09C18FD0_game_task, o, 1);
        } else {
            func_09B66720_game_task(D_09C18FD0_game_task, o, 4);
        }
        o->unk468 = 1000;
        o->unk120C = 1;
        break;
    case 1:
        if (o->unk3F8 != 0 && ((Tgt *)o->unk2E8) != 0 && ((Kind *)o->unk2EC)->bC == 0x30 && (bool)(((Tgt *)o->unk2E8)->w4 & 1) != 0) {
            if (o->unk397 == 1) {
                o->unk240 = 0.0f;
                o->unk248 = 0.0f;
                o->unk250 = 0.0f;
                o->unk254 = -5.0f;
                o->unk258 = 0.0f;
                o->unk468 = 0;
                func_09A75930_game_task(o, 0x45B, 8, 0);
                o->unk120C = 4;
            } else {
                o->unk120C = 2;
            }
            if ((bool)(o->unk11E0 & 0x80) == 1) {
                func_08873980(D_08A62C7C, ((Tgt *)o->unk2E8));
            }
            break;
        }
        if (o->unk204 <= o->unk2CC) {
            if (o->unk280 == 2) {
                o->unk280 = 0;
                o->unk13CB = 1;
                o->unk204 = o->unk2CC;
            }
            if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
                o->unk240 = 0.0f;
                o->unk248 = 0.0f;
                o->unk250 = 0.0f;
                o->unk254 = -5.0f;
                o->unk258 = 0.0f;
                o->unk468 = 0;
                func_09A75930_game_task(o, 0x400, 4, 0);
                o->unk120C = 3;
            }
        }
        break;
    case 2:
        if (o->unk204 <= o->unk2CC) {
            if (o->unk280 == 2) {
                o->unk280 = 0;
                o->unk13CB = 1;
                o->unk204 = o->unk2CC;
            }
            if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
                o->unk240 = 0.0f;
                o->unk248 = 0.0f;
                o->unk250 = 0.0f;
                o->unk254 = -5.0f;
                o->unk258 = 0.0f;
                o->unk468 = 0;
                func_09A75930_game_task(o, 0x400, 4, 0);
                o->unk120C = 3;
            }
        }
        break;
    case 3:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk120C = 0;
            done = 1;
        }
        break;
    case 4:
    default:
        if (o->unk204 <= o->unk2CC) {
            if (o->unk280 == 2) {
                o->unk280 = 0;
                o->unk13CB = 1;
                o->unk204 = o->unk2CC;
            }
            if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
                o->unk120C = 0;
                done = 1;
            }
        }
        break;
    }
    return done != 0;
}
