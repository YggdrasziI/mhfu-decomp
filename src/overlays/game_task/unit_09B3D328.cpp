/* unit_09B3D328: 0x09B3D328-0x09B3D610, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3D328_game_task.
 * Owns the jump table jtbl_09C0EE40_game_task (6 words).
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B3D328_game_task: state machine on the byte at +0x1D5 (states 0
 * to 5), timer at +0x414. C++ for the virtual calls. */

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
void func_09AD87E8_game_task(Unk09AC46B0 *o);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09B3D328_game_task(Unk09AC46B0 *o) {
    u8 st;

    func_09AC92B0_game_task(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        if (o->vfunc_54() == 1) {
            o->unk1D5 = 2;
        } else {
            o->unk1D5++;
        }
        func_0886AB7C(D_08A62C7C, o);
        func_09AD87E8_game_task(o);
        func_09AC5228_game_task(o, 0x44, 0, 0);
        o->unk280 = 3;
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = st + 1;
        func_09AC5228_game_task(o, 0x47, 0, 0);
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = st + 1;
        o->unk410 &= ~1;
        if (o->vfunc_54() == 1) {
            o->unk414 = 0x546;
        } else {
            o->unk414 = 0x708;
        }
        func_09AC93D8_game_task(o);
        break;
    case 3:
        func_09AC9558_game_task(o);
        if (o->vfunc_54() == 1) {
            if (func_09AC9558_game_task(o) > 0 && --o->unk414 > 0) break;
            o->unk1D5++;
            o->unk414 = 0x96;
            func_09AC9608_game_task(o);
        } else if (func_0886A3AC(D_08A62C7C, o)) {
            if (--o->unk414 <= 0) {
                o->unk1D5++;
                o->unk414 = 0x96;
                func_09AC9608_game_task(o);
            }
        }
        break;
    case 4:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            o->unk638 &= ~0x8000;
            o->unk230 = 0;
            o->unk1D5++;
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 150.0f));
        }
        break;
    case 5:
        if (o->unk6DB != 0) {
            o->vfunc_88(5, 4, 4);
        }
        break;
    }
}
}
