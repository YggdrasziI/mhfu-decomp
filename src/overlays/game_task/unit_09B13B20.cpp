/* unit_09B13B20: 0x09B13B20-0x09B13E88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13B20_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B13B20_game_task: calls func_09AC92B0_game_task(obj, 0, 0), then
 * steps the byte state at +0x1D5 (states 0 to 4; state 4 fades the byte at
 * +0x230 and calls the virtual method at vtable +0x88 with (5, 2, 4)).
 * C++ for the virtual call and the bool flag test. */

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
void func_09B11CB0_game_task(Unk09AC46B0 *o, u8 a1);
u8 func_09B11F80_game_task(Unk09AC46B0 *o);
void func_08865E40(Unk09AC46B0 *o);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *, Unk09AC46B0 *o);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09B13B20_game_task(Unk09AC46B0 *o) {
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        func_0886AB7C(D_08A62C7C, o);
        if (o->unk280 == 2) {
            o->unk1D5++;
            if (o->unk324[0] != 0x3F5) {
                func_09AC5228_game_task(o, 0xD, 0, 0);
                func_09B11CB0_game_task(o, 4);
            }
        } else {
            o->unk1D5 = 2;
            if (o->unk324[0] != 0x3FD) {
                func_09AC5228_game_task(o, 0x15, 0, 0);
            }
        }
        break;
    case 1:
        func_09B11F80_game_task(o);
        if (o->unk200.y <= o->unk2CC) {
            o->unk1D5++;
            o->unk200.y = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228_game_task(o, 0xE, 0, 0);
            func_08865E40(o);
        } else if (o->unk200.y > o->unk2CC + 1000.0f) {
            o->unk200.y -= 20.0f;
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x10, 0, 0);
        func_09AC93D8_game_task(o);
        o->unk410 &= ~1;
        if (o->unk1E8 == 0x50) {
            o->unk414 = 0xA8C;
        } else {
            o->unk414 = 0x384;
        }
        break;
    case 3:
        func_09AC9558_game_task(o);
        if (o->unk1E8 == 0x50) {
            if (func_0886A3AC(D_08A62C7C, o)) {
                if (--o->unk414 <= 0) {
                    o->unk1D5++;
                    func_09AC9608_game_task(o);
                }
            }
        } else {
            if (func_09AC9558_game_task(o) <= 0 || --o->unk414 <= 0) {
                o->unk1D5++;
                func_09AC9608_game_task(o);
            }
        }
        break;
    case 4:
        if ((f32)(u32)(o->unk230 = (u32)((f32)(u32)o->unk230 - 4.25f)) <= 0.0f) {
            o->unk638 &= ~0x8000;
            o->vfunc_88(5, 2, 4);
            o->unk230 = 0;
        }
        break;
    }
}

}
