/* unit_09ADD778: 0x09ADD778-0x09ADDA70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD778_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09ADD778_game_task: sets the halfwords at +0x35E and +0x2BA to 10,
 * calls func_09AC92B0_game_task(obj, 0, 0), then steps the byte state at
 * +0x1D5 (states 0 to 4; state 4 calls the virtual method at vtable +0x88
 * with (5, 4, 4)), and finally raises the float at +0x204 to the one at
 * +0x2CC. C++ for the virtual call and the bool flag test. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub {
    char pad00[0x10];
    s32 w10;
    s32 w14;
    s32 w18;
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, short b);
void func_09ADBF50_game_task(Unk09AC46B0 *o, s32 a1, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09ADD778_game_task(Unk09AC46B0 *o) {
    Sub *s;

    o->unk35E = 10;
    o->unk2BA = 10;
    s = (Sub *)o->unk790;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09ADBF50_game_task(o, 0x3E, 0, 0);
        o->unk1F4 = o->unk360 + 0x8000;
        o->unk4B0 = 1.0f;
        func_08865E40(o);
        o->unk240 = 0.0f;
        o->unk244 = 17.0f;
        o->unk248 = -23.0f;
        *(s32 *)&o->unk254 = 0xC049999A;
        *(s32 *)&o->unk258 = 0x3DA3D70A;
        o->unk280 = 2;
        func_0886AB7C(D_08A62C7C, o);
        s->w10 = 0;
        s->w18 = 0;
        break;
    case 1:
        s->w14 = o->unk1F4;
        func_09AC8DE0_game_task(o, &s->w10);
        if (o->unk248 * o->unk258 >= 0.0f) {
            o->unk258 = 0.0f;
        }
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk280 = 0;
            func_09ADBF50_game_task(o, 0x3F, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        o->unk414 = 2400;
        o->unk4B0 = 0.0f;
        func_09AC93D8_game_task(o);
        o->unk410 &= ~1;
        break;
    case 3:
        if (--o->unk414 <= 0 || func_09AC9558_game_task(o) <= 0) {
            o->unk1D5++;
            func_09AC9608_game_task(o);
        }
        break;
    case 4:
        if ((f32)(u32)(o->unk230 = (u32)((f32)(u32)o->unk230 - 4.25f)) <= 0.0f) {
            o->unk638 &= ~0x8000;
            o->vfunc_88(5, 4, 4);
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}

}
