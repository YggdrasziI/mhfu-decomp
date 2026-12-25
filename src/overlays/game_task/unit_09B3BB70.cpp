/* unit_09B3BB70: 0x09B3BB70-0x09B3BE08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3BB70_game_task.
 */

/* func_09B3BB70_game_task: steps the byte state at +0x1D5 (states 0-4),
 * choosing animations with func_09AC5228_game_task from the low bit of
 * the byte argument; kinds 2 and 3 take the second branch of each inner
 * switch. C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

static inline u8 busy(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09B3BB70_game_task(Unk09AC46B0 *obj, u8 kind) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        if (!(kind & 1)) {
            func_09AC5228_game_task(obj, 0x45, 0, 0);
        } else {
            func_09AC5228_game_task(obj, 0x46, 0, 0);
        }
        switch (kind) {
        case 2:
        case 3:
            func_09C97120(obj, 1, 0x11, 100.0f, 2.0f, (s32)((f32)obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
            break;
        }
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if (!busy(obj)) {
            obj->unk1D5++;
            if (!(kind & 1)) {
                func_09AC5228_game_task(obj, 0x3F, 0, 0);
            } else {
                func_09AC5228_game_task(obj, 0x4D, 0, 0);
            }
            switch (kind) {
            case 0:
            case 1:
            default:
                if (obj->unk1E8 == 0x54) {
                    obj->unk414 = 200;
                } else {
                    obj->unk414 = 90;
                }
                break;
            case 2:
            case 3:
                break;
            }
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            if (!(kind & 1)) {
                func_09AC5228_game_task(obj, 0x40, 0, 0);
            } else {
                func_09AC5228_game_task(obj, 0x4E, 0, 0);
            }
        }
        break;
    case 3:
        if (!busy(obj)) {
            switch (kind) {
            case 0:
            case 1:
            default:
                func_09B31A10_game_task(obj, 0, 0);
                break;
            case 2:
            case 3:
                obj->unk1D5++;
                obj->vfunc_88(0, 0x19, 4);
                break;
            }
        }
        break;
    case 4:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 0x19, 4);
        }
        break;
    }
}
}
