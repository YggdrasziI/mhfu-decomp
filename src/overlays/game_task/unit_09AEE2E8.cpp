/* unit_09AEE2E8: 0x09AEE2E8-0x09AEE5D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEE2E8_game_task, and its jump
 * table jtbl_09C0D548_game_task (6 words).
 */

/* func_09AEE2E8_game_task: steps the byte state at +0x1D5 (six states),
 * choosing animation ids for func_09AC5228_game_task from the low bit of the
 * halfword argument; arguments 2 and 3 take the timed paths (word at +0x414),
 * the others wait for bit 0 of the halfword at +0xBC to clear. C++ for the
 * virtual call at vtable +0x88. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09AE93A8_game_task(Unk09AC46B0 *o);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09AEE2E8_game_task(Unk09AC46B0 *obj, s16 arg) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk410 &= ~2;
        func_09ABAEF0_game_task(obj);
        func_09AC5228_game_task(obj, (s16)((arg & 1) == 0 ? 0x4A : 0x45), 0, 0);
        switch (arg) {
        default:
            return;
        case 2:
        case 3:
            func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
            break;
        }
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        func_09AC5228_game_task(obj, (s16)((arg & 1) == 0 ? 0x4B : 0x46), 0, 0);
        obj->unk1D7 = 0;
        break;
    case 2:
        switch (arg) {
        case 2:
        case 3:
            if (--obj->unk414 <= 0) {
                obj->unk1D7 = 1;
            }
            break;
        default:
            if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
                obj->unk1D7 = 1;
            }
            break;
        }
        if (obj->unk1D7 != 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, (s16)((arg & 1) == 0 ? 0x81 : 0x80), 0, 0);
        }
        break;
    case 3:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        obj->unk414 = 0;
        func_09AC5228_game_task(obj, (s16)((arg & 1) == 0 ? 0x7C : 0x47), 0, 0);
        break;
    case 4:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk460 = obj->unk298;
        obj->unk461 = obj->unk299;
        switch (arg) {
        case 2:
        case 3:
            obj->unk1D5++;
            obj->vfunc_88(0, 0x17, 4);
            break;
        default:
            func_09AE93A8_game_task(obj);
            break;
        }
        break;
    case 5:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 0x17, 4);
        }
        break;
    }
}
}
