/* unit_09B3C8A0: 0x09B3C8A0-0x09B3CBD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3C8A0_game_task.
 */

/* func_09B3C8A0_game_task: sets +0x5F0 to 5, then steps the byte state at
 * +0x1D5 (states 0 to 3); states 2 and 3 call the virtual method at
 * vtable +0x88 with an argument chosen by the kind.
 * C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* Placeholder class; field names are their offsets. */
extern "C" {

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
void func_09AD09E8_game_task(Unk09AC46B0 *o);
void func_09ACD3F0_game_task(Unk09AC46B0 *o, s32 a1);

void func_09B3C8A0_game_task(Unk09AC46B0 *o, u8 kind) {
    o->unk5F0 = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        if ((o->unk1E8 == 0x33 || o->unk1E8 == 0x54) && o->unk324[0] != 0x3FE &&
            o->unk324[0] != 0x431 && o->unk324[0] != 0x432 && o->unk324[0] != 0x433) {
            func_09AC5228_game_task(o, 0x16, 0, 0);
            o->unk613 = 1;
            o->unk2BA = 5;
        } else {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x4B, 0, 0);
        }
        o->unk5F7 = 0;
        func_09ABAEF0_game_task(o);
        switch (kind) {
        case 0:
            break;
        case 1:
            func_09C97120(o, 1, 0x11, 100.0f, 2.0f, (s32)((f32)o->unk414 + o->unk80.unk10[0].unkC / 2.0f));
            break;
        }
        o->unk523 = 1;
        break;
    case 1:
        if (o->unk80.unk10[0].unk2E != 0) {
            o->unk613 = 1;
            o->unk2BA = 5;
        }
        if (func_08864408(14.0f, &o->unk80, 0)) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x4B, 0, 0);
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AD09E8_game_task(o);
            switch (kind) {
            case 0:
            default:
                o->vfunc_88(4, 0xA, 3);
                break;
            case 1:
                o->vfunc_88(4, 0xF, 3);
                break;
            case 2:
                o->vfunc_88(4, 0x1C, 3);
                break;
            case 3:
                o->vfunc_88(4, 0x1F, 3);
                break;
            }
        }
        break;
    case 3:
        if (o->unk6DB != 0) {
            switch (kind) {
            case 0:
            default:
                o->vfunc_88(4, 0xA, 3);
                break;
            case 1:
                o->vfunc_88(4, 0xF, 3);
                break;
            case 2:
                o->vfunc_88(4, 0x1C, 3);
                break;
            case 3:
                o->vfunc_88(4, 0x1F, 3);
                break;
            }
        }
        break;
    }
    if (kind != 1) {
        func_09ACD3F0_game_task(o, 2);
    }
}

}
