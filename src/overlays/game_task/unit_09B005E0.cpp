/* unit_09B005E0: 0x09B005E0-0x09B009F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B005E0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B005E0_game_task: steps the byte state at +0x1D5 (jump table
 * jtbl_09C0DBD8_game_task, six cases). States 1 and 3 test a target with
 * func_09AD4318_game_task and pick an action from the 16-bit angle
 * difference between the words at +0x464 and +0x1F4; state 4 turns the
 * angle at +0x1F4 while the animation at +0x80 runs. C++ for the virtual
 * call at vtable +0x88. */

#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_09AD4318_game_task(Unk09AC46B0 *o, f32 range, f32 height, u16 ang);
void func_09B049F0_game_task(Unk09AC46B0 *o);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
u8 func_08864348(f32, UnkObj_A_80 *, s32);

void func_09B005E0_game_task(Unk09AC46B0 *obj) {
    Unk09AC46B0 *b = (Unk09AC46B0 *)obj;
    Unk089BC560_790 *sub = &((Unk089BC560 *)b)->unk790;
    s32 d;

    switch (b->unk1D5) {
    case 0:
        b->unk1D5 = b->unk1D5 + 1;
        if (b->unk324 != 0x406) {
            b->unk2C4 = 400.0f;
        }
        func_09AC5228_game_task(obj, 0x1E, 0, 0);
        break;
    case 1:
        if ((bool)(b->unk80.unk10[0].unk2C & 1) == 0) {
            if (func_09AD4318_game_task(obj, 700.0f, 300.0f, 0x78E4) != 0xFF) {
                d = (u16)(b->unk464 - b->unk1F4);
                if (d < 0x3000) {
                    b->unk1D5 = 4;
                    func_09AC5228_game_task(obj, 0x22, 0, 0);
                    b->unk1D7 = 0;
                    sub->unkA = 0;
                } else if (d > 0xD000) {
                    b->unk1D5 = 4;
                    func_09AC5228_game_task(obj, 0x21, 0, 0);
                    b->unk1D7 = 1;
                    sub->unkA = 0;
                } else if (d > 0x5400 && d < 0xA600) {
                    obj->vfunc_88(3, 0, 4);
                } else {
                    b->unk1D5 = b->unk1D5 + 1;
                    func_09AC5228_game_task(obj, 0x20, 0, 0);
                }
            } else {
                func_09B049F0_game_task(obj);
            }
        }
        break;
    case 2:
        if (b->unk80.unk10[0].unk2E == 0) {
            b->unk1D5 = b->unk1D5 + 1;
            b->unk414 = (b->unk322 & 3) * 30 + 210;
        }
        break;
    case 3:
        if (func_09AD4318_game_task(obj, 500.0f, 200.0f, 0x8000) != 0xFF) {
            d = (u16)(b->unk464 - b->unk1F4);
            if (d > 0x5400 && d < 0xA600) {
                obj->vfunc_88(3, 0, 4);
            } else {
                b->unk414 = b->unk414 - 1;
                if (func_08864408(14.0f, &b->unk80, 0)) {
                    if (d < 0x8000) {
                        if (b->unk414 <= 0) {
                            b->unk1D5 = b->unk1D5 + 1;
                            func_09AC5228_game_task(obj, 0x22, 0, 0);
                            b->unk1D7 = 0;
                            sub->unkA = 0;
                        }
                        b->unk1F4 = b->unk1F4 - 0x42;
                    } else {
                        if (b->unk414 <= 0) {
                            b->unk1D5 = b->unk1D5 + 1;
                            func_09AC5228_game_task(obj, 0x21, 0, 0);
                            b->unk1D7 = 1;
                            sub->unkA = 0;
                        }
                        b->unk1F4 = b->unk1F4 + 0x42;
                    }
                }
            }
        } else {
            b->unk1D5 = 5;
            func_09AC5228_game_task(obj, 0x23, 0, 0);
        }
        break;
    case 4:
        if ((bool)(b->unk80.unk10[0].unk2C & 1) == 0) {
            b->unk1D5 = 2;
            func_09AC5228_game_task(obj, 0x20, 0, 0);
        } else {
            if (func_08864348(6.0f, &b->unk80, 0)) {
                sub->unkA = sub->unkA + 1;
            } else if (func_08864348(122.0f, &b->unk80, 0)) {
                sub->unkA = 0;
            }
            if (sub->unkA != 0) {
                if (b->unk1D7 == 0) {
                    b->unk1F4 = b->unk1F4 - 0x1D7;
                } else {
                    b->unk1F4 = b->unk1F4 + 0x1D7;
                }
            }
        }
        break;
    case 5:
        if ((bool)(b->unk80.unk10[0].unk2C & 1) == 0) {
            func_09B049F0_game_task(obj);
        }
        break;
    }
}
}
