/* unit_09B3FD20: 0x09B3FD20-0x09B3FF60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3FD20_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"

/* func_09B3FD20_game_task: steps the byte state at +0x1D5 (states 0 to 2);
 * the byte at +0x1E8 selects extra calls. Sets the byte at +0x4C0 to 2 on
 * every path. The four-value test in state 0 is an || chain (a switch
 * gives beq + b for the last value instead of bne).
 * C++ for the bool flag test; same body as func_09B37478_game_task. */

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

extern Unk089CBBE4 *D_089CBBE4;

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);
void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);

void func_09B3FD20_game_task(Unk09AC46B0 *o) {
    Sub *s;
    u16 t;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk5F7 = 0;
        o->unk523 = 1;
        func_09AC8EE0_game_task(o, 0x12, 0, 0);
        func_08865E40(o);
        o->unk244 = -30.0f;
        o->unk248 = 0.0f;
        *(s32 *)&o->unk254 = 0xC0966666;
        s->w10 = o->unk1F0;
        s->w14 = o->unk1F4;
        s->w18 = 0;
        if (o->unk1E8 == 0x33 || o->unk1E8 == 0x54 || o->unk1E8 == 0x35 || o->unk1E8 == 0x59) {
            t = o->unk53E;
            func_09ABAEF0_game_task(o);
            o->unk53E = t;
        }
        break;
    case 1:
        func_09AC8DE0_game_task(o, &s->w10);
        if (o->unk204 <= o->unk2CC) {
            o->unk204 = o->unk2CC;
            o->unk1D5++;
            o->unk280 = 0;
            func_08812F90(D_089CBBE4, 5, o);
            switch (o->unk1E8) {
            case 0x33:
            case 0x54:
            case 0x3D:
            case 0x35:
            case 0x59:
            default:
                func_09AC5228_game_task(o, 0x14, 0, 0);
                break;
            case 0x34:
            case 0x55:
            case 0x3E:
                func_09AC5228_game_task(o, 0x14, 8, 0);
                break;
            }
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        o->unk523 = 0;
        if (o->unk1E8 == 0x34 || o->unk1E8 == 0x55) {
            if (o->unk6DB != 0) {
                o->unk506 = 2;
                o->unk508 = 0;
                o->unk504 = 0;
            }
        }
        func_09B31A10_game_task((Unk09AC46B0 *)o, 0, 0);
        break;
    }
    o->unk4C0 = 2;
}

}
