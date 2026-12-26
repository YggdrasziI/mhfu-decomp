/* unit_09B55938: 0x09B55938-0x09B55B60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B55938_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B55938_game_task: state machine on the byte at +0x1D5 (states 0
 * to 3), timer at +0x414. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, s16 b);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09B55938_game_task(Unk09AC46B0 *o) {
    u8 st;

    o->unk35E = 10;
    o->unk2BA = 10;
    func_09AC92B0_game_task(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 0;
        o->unk200.y = o->unk2CC;
        func_09AC5228_game_task(o, 0x44, 0, 0);
        func_0886AB7C(D_08A62C7C, o);
        o->unk4B0 = 1.0f;
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = st + 1;
        o->unk414 = 0x960;
        func_09AC93D8_game_task(o);
        break;
    case 2:
        if (o->unk1E8 == 0x4F) {
            func_09AC9558_game_task(o);
            if (--o->unk414 <= 0) {
                o->unk1D5++;
                o->unk414 = 100;
                func_09AC9608_game_task(o);
            }
        } else if (func_09AC9558_game_task(o) <= 0 || --o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 100;
            func_09AC9608_game_task(o);
        }
        break;
    case 3:
        o->unk4B0 = 0.0f;
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            o->unk638 &= ~0x8000;
            if (o->unk6DB != 0) {
                o->vfunc_88(5, 2, 4);
            }
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 100.0f));
        }
        break;
    }
}
}
