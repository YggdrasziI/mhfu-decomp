/* unit_09B371E8: 0x09B371E8-0x09B37478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B371E8_game_task.
 */

/* func_09B371E8_game_task: steps the byte state at +0x1D5 (states 0 to 3);
 * state 1 waits on func_08864408 with a threshold chosen by the byte at
 * +0x1E8, state 2 counts down +0x414 then calls the virtual method at
 * vtable +0x88. Sets the byte at +0x4C0 to 2 on every path. The chained
 * store `h504 = h2E0 = h540` keeps the &tgt argument in the jal slot.
 * C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"

#pragma exceptions off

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

struct Sub {
    char pad00[0x10];
    s32 w10;
    s32 w14;
    s32 w18;
};

/* Placeholder class; field names are their offsets. */
extern "C" {

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
u8 func_08864408(char *, s32, f32);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
void func_09B32C08_game_task(Unk09AC46B0 *o);
void func_09ACFE38_game_task(Unk09AC46B0 *o);
void func_09AB9070_game_task(Unk09AC46B0 *o, Vec *v);

void func_09B371E8_game_task(Unk09AC46B0 *o) {
    Sub *s;
    f32 f;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk5F7 = 0;
        func_09AC5228_game_task(o, 0x11, 0, 0);
        func_08865E40(o);
        break;
    case 1:
        switch (o->unk1E8) {
        case 0x33:
        case 0x54:
        case 0x3D:
        default:
            f = 52.0f;
            break;
        case 0x34:
        case 0x55:
        case 0x3E:
            f = 56.0f;
            break;
        case 0x35:
        case 0x59:
            f = 48.0f;
            break;
        }
        if (func_08864408((char *)o->unk80, 0, f)) {
            o->unk1D5++;
            o->unk523 = 1;
            o->unk280 = 2;
            o->unk244 = 230.0f;
            o->unk248 = 70.0f;
            *(s32 *)&o->unk254 = 0xBFC66666;
            s->w10 = o->unk1F0;
            s->w14 = o->unk1F4;
            s->w18 = 0;
            o->unk414 = 150;
        }
        break;
    case 2:
        func_09AC8DE0_game_task(o, &s->w10);
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        if (o->unk2E0 == o->unk540 || o->unk540 == 0xFFFF) {
            func_09B32C08_game_task(o);
            o->vfunc_88(2, 9, 1);
        } else if (o->unk2E0 == 0xFFFF) {
            o->unk2E0 = o->unk540;
            func_09B32C08_game_task(o);
            o->vfunc_88(2, 9, 1);
        } else {
            func_09ACFE38_game_task(o);
            if (o->unk6DB != 0) {
                o->unk504 = o->unk2E0 = o->unk540;
                o->unk506 = 3;
                func_09AB9070_game_task(o, (Vec *)&o->unk5D0);
            }
            o->vfunc_88(2, 0xB, 1);
        }
        break;
    case 3:
        if (o->unk6DB != 0) {
            o->unk1D5 = 2;
        }
        break;
    }
    o->unk4C0 = 2;
}

}
