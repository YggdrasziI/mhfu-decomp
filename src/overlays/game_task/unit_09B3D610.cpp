/* unit_09B3D610: 0x09B3D610-0x09B3D868, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3D610_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B3D610_game_task: calls func_09AC92B0_game_task(obj, 0, 0), then
 * steps the byte state at +0x1D5 (states 0 to 4). State 1 sets the timer
 * at +0x414 from the virtual method at vtable +0x54; state 2 counts it down;
 * state 3 fades the byte at +0x230; state 4 waits for +0x6DB and calls the
 * virtual method at vtable +0x88 with (5, 4, 4). C++ for the virtual calls. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, short b);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AD87E8_game_task(Unk09AC46B0 *o);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09B3D610_game_task(Unk09AC46B0 *o) {
    u8 st;

    func_09AC92B0_game_task(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        func_09AC5228_game_task(o, 0x4B, 0, 0);
        o->unk5F7 = 0;
        o->unk280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        func_09AD87E8_game_task(o);
        o->unk5F0 = 5;
        break;
    case 1:
        o->unk5F0 = 5;
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5++;
        func_09AC93D8_game_task(o);
        o->unk410 &= ~1;
        if (o->vfunc_54() == 1) {
            o->unk414 = 0x546;
        } else {
            o->unk414 = 0x708;
        }
        break;
    case 2:
        func_09AC9558_game_task(o);
        o->unk5F0 = 5;
        if (o->vfunc_54() == 0 && !func_0886A3AC(D_08A62C7C, o)) break;
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC9608_game_task(o);
            o->unk414 = 0x96;
        }
        break;
    case 3:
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
    case 4:
        if (o->unk6DB != 0) {
            o->vfunc_88(5, 4, 4);
        }
        break;
    }
}

}
