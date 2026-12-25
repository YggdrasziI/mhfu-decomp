/* unit_09B55468: 0x09B55468-0x09B555B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B55468_game_task.
 */

/* func_09B55468_game_task: counts down the word at +0x414 (calling
 * func_09ACD3F0_game_task(obj, 2) and func_09AD8778_game_task(obj, 4) while
 * it is positive), then steps the byte state at +0x1D5: state 0 advances,
 * calls func_09AC5228_game_task(obj, 0x41, 0, 0), stores the halfword at
 * +0x360 plus 0x8000 at +0x1F4, sets the byte at +0x523 and calls
 * func_09ABAEF0_game_task; state 1 advances with
 * func_09AC5228_game_task(obj, 0x42, 0, 0) once the counter is spent; state 2
 * advances when bit 0 of the halfword at +0xBC is clear and calls the virtual
 * method at vtable +0x88 with (0, 13, 4); state 3 calls it while the byte at
 * +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09ACD3F0_game_task(Unk09AC46B0 *o, s32 a1);
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);

void func_09B55468_game_task(Unk09AC46B0 *obj) {
    if (obj->unk414 > 0) {
        obj->unk414--;
        func_09ACD3F0_game_task(obj, 2);
        func_09AD8778_game_task(obj, 4);
    }
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x41, 0, 0);
        obj->unk1F4 = obj->unk360 + 0x8000;
        obj->unk523 = 1;
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if (obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x42, 0, 0);
        }
        break;
    case 2:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0xD, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0xD, 4);
        }
        break;
    }
}
}
