/* unit_09B34DB8: 0x09B34DB8-0x09B35168, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34DB8_game_task.
 */

/* func_09B34DB8_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * bytes at +0x5F0 and +0x4B6 to 5 and 2, then steps the byte state at
 * +0x1D5: state 0 advances and starts animation 0x16 (when the byte at
 * +0x1E8 is 0x33 or 0x54 and the half at +0x324 is none of 0x3FE,
 * 0x431-0x433) or advances twice and starts animation 0x4B, then clears
 * +0x5F7 and calls func_09ABAEF0_game_task; state 1 waits on
 * func_08864408(obj + 0x80, 0, 14.0f) and starts animation 0x4B; state 2
 * plays sounds at timer phases of 135, counts down the word at +0x414 and,
 * at zero, calls the virtual method at vtable +0x88 with (4, K, 3), K chosen
 * by the argument; state 3 makes the same call once +0x6DB is set. C++ for
 * the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09B327F0_game_task(Unk09AC46B0 *o, u8 a1);
void func_09B41820_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
u8 func_08864408(f32, UnkObj_A_80 *, s32);

void func_09B34DB8_game_task(Unk09AC46B0 *obj, u8 alt) {
    func_09AD8778_game_task(obj, 2);
    obj->unk5F0 = 5;
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        if ((obj->unk1E8 == 0x33 || obj->unk1E8 == 0x54) &&
            obj->unk324[0] != 0x3FE && obj->unk324[0] != 0x431 && obj->unk324[0] != 0x432 && obj->unk324[0] != 0x433) {
            func_09AC5228_game_task(obj, 0x16, 0, 0);
            obj->unk613 = 1;
            obj->unk2BA = 5;
        } else {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x4B, 0, 0);
        }
        obj->unk5F7 = 0;
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if (obj->unk80.unk10[0].unk2E != 0) {
            obj->unk613 = 1;
            obj->unk2BA = 5;
        }
        if (func_08864408(14.0f, &obj->unk80, 0)) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x4B, 0, 0);
        }
        break;
    case 2:
        if (obj->unk414 % 135 == 0) {
            func_09B41820_game_task(obj, 0x51, 0x13);
        }
        if (obj->unk414 % 135 == 0x44) {
            func_09B41820_game_task(obj, 0x52, 0x13);
        }
        if (obj->unk1E8 == 0x34 || obj->unk1E8 == 0x55) {
            func_09B327F0_game_task(obj, 1);
        } else {
            func_09B327F0_game_task(obj, 0);
        }
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            switch (alt) {
            case 0: obj->vfunc_88(4, 0xB, 3); break;
            case 1: obj->vfunc_88(4, 0x13, 3); break;
            case 2: obj->vfunc_88(4, 0x20, 3); break;
            case 3: obj->vfunc_88(4, 0x21, 3); break;
            }
        }
        break;
    case 3:
        if (obj->unk1E8 == 0x34 || obj->unk1E8 == 0x55) {
            func_09B327F0_game_task(obj, 1);
        } else {
            func_09B327F0_game_task(obj, 0);
        }
        if (obj->unk6DB != 0) {
            switch (alt) {
            case 0: obj->vfunc_88(4, 0xB, 3); break;
            case 1: obj->vfunc_88(4, 0x13, 3); break;
            case 2: obj->vfunc_88(4, 0x20, 3); break;
            case 3: obj->vfunc_88(4, 0x21, 3); break;
            }
        }
        break;
    }
}
}
