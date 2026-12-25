/* unit_09AECC50: 0x09AECC50-0x09AECE70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AECC50_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"

/* func_09AECC50_game_task: steps the byte state at +0x1D5 (states 0 to 4).
 * State 2 waits for +0x204 to reach +0x2A0 - +0x2A8; state 3 waits for the
 * float at +0x244 to go negative and +0x204 below +0x2CC, then lands on
 * +0x2CC and calls the virtual method at vtable +0x88 with (0, 4, 4).
 * C++ for the virtual call and the bool flag test. Obj is a placeholder
 * class; field names are their offsets. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
    char pad2C[0x40 - 0x2C];
    f32 f40; /* 0x40 */
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09AC8CF8_game_task(Unk09AC46B0 *o, s32 *q);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
void func_09AF18D8_game_task(Unk09AC46B0 *o, f32 f);
void func_09AF1990_game_task(Unk09AC46B0 *o, s32 a1);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);

void func_09AECC50_game_task(Unk09AC46B0 *o) {
    Sub *s;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        o->unk280 = 4;
        func_08865E40(o);
        func_09AC5228_game_task(o, 0x78, 0, 0);
        o->unk244 = 132.0f;
        o->unk248 = 60.0f;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x77, 10, 60);
        func_09AF1990_game_task(o, 0x18);
        break;
    case 2:
        s->w24 = o->unk1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        if (o->unk204 >= o->unk2A0 - o->unk2A8) {
            o->unk1D5++;
            o->unk280 = 2;
            o->unk244 = 50.0f;
            o->unk254 = -5.0f;
            func_09AF18D8_game_task(o, 8.0f);
            func_08812F90(D_089CBBE4, 3, o);
        }
        break;
    case 3:
        s->w24 = o->unk1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->unk244 < 0.0f && o->unk204 < o->unk2CC) {
            o->unk1D5++;
            o->unk204 = o->unk2CC;
            o->vfunc_88(0, 4, 4);
            func_09AF18D8_game_task(o, 8.0f);
        }
        break;
    case 4:
        if (o->unk6DB) {
            o->unk204 = o->unk2CC;
            o->vfunc_88(0, 4, 4);
        }
        break;
    }
}

}
