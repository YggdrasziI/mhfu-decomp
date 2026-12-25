/* unit_09B5A578: 0x09B5A578-0x09B5A780, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A578_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B5A578_game_task: sets the half at +0x2BA to 5, calls
 * func_09AC92B0_game_task(obj, 0, 0), then steps the byte state at +0x1D5
 * (states 0 to 3). State 1 waits for a key (158.0f) and the flag at +0xBC;
 * state 2 counts the timer at +0x414 down; state 3 fades the byte at +0x230,
 * then waits for +0x6DB and calls the virtual method at vtable +0x88 with
 * (5, 1, 4). C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, s16 b);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09B5A578_game_task(Unk09AC46B0 *o) {
    u8 st;

    o->unk2BA = 5;
    func_09AC92B0_game_task(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk1D6 = 0;
        func_09AC5228_game_task(o, 0x19, 0, 0);
        o->unk410 &= ~2;
        o->unk280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 1:
        if ((u8)func_08864348(158.0f, &o->unk80, 0) != 0 && o->unk1D6 == 0) {
            o->unk1D6 = 1;
            func_09AC93D8_game_task(o);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5++;
        o->unk414 = 0x12C;
        o->unk410 &= ~1;
        break;
    case 2:
        func_09AC9558_game_task(o);
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 0x96;
            func_09AC9608_game_task(o);
        }
        break;
    case 3:
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            if (o->unk6DB != 0) {
                o->vfunc_88(5, 1, 4);
            }
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 150.0f));
        }
        break;
    }
}

}
