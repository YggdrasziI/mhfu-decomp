/* unit_09B3C078: 0x09B3C078-0x09B3C380, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3C078_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09B3C078_game_task: sets the byte at +0x5F0 to 5, then steps the byte
 * state at +0x1D5: state 0 advances and starts animation 0x4A; state 1 may
 * call func_09C9BAF0_game_sub, starts animation 0x4A once the half at +0xBC
 * has bit 0 clear, and counts down the half at +0x77A; states 2, 3 and 5 call
 * the virtual method at vtable +0x88. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09C9BAF0(Unk09AC46B0 *p, s32 b, f32 f);
void func_09B658B8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32);

void func_09B3C078_game_task(Unk09AC46B0 *obj) {
    obj->unk5F0 = 5;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x4A, 0, 0);
        obj->unk523 = 1;
        obj->unk1D7 = 0;
        break;
    case 1:
        if ((obj->unk1E8 == 0x34 || obj->unk1E8 == 0x55) && (bool)(obj->unk638 & 0x20) != 0 &&
            (D_089CC438->unk1C & 0x1F) == obj->unk1E6 * 2) {
            func_09C9BAF0(obj, 0x13, 0.3f);
        }
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
            obj->unk1D5++;
            if ((bool)(obj->unk638 & 0x20) != 0 && (obj->unk1E8 == 0x34 || obj->unk1E8 == 0x55)) {
                func_09B658B8_game_task(D_09C18FD0_game_task, obj, 7, 0, 0, 0);
            }
        }
        if (--obj->unk77A <= 0) {
            obj->unk1D5 = 5;
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
            obj->vfunc_88(0, 0xE, 4);
        }
        break;
    case 2:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
            obj->unk1D5++;
            obj->vfunc_88(4, 0x1D, 4);
        }
        if (--obj->unk77A <= 0) {
            obj->unk1D5 = 5;
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
            obj->vfunc_88(0, 0xE, 4);
        }
        break;
    case 3:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(4, 0x1D, 4);
        }
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
        }
        break;
    case 5:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 0xE, 4);
        }
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
        }
        break;
    }
}
}
