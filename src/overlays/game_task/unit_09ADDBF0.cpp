/* unit_09ADDBF0: 0x09ADDBF0-0x09ADDD98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADDBF0_game_task.
 */

/* func_09ADDBF0_game_task: sets the halfwords at +0x35E and +0x2BA to 5,
 * calls func_09AC92B0_game_task(obj, 0, 0), then steps the byte state at
 * +0x1D5: state 0 advances, sets the timer at +0x414 to 0x960, clears the
 * word at +0x4B0, calls func_09AC93D8_game_task and clears bit 0 of the
 * word at +0x410; state 1 counts the timer down and advances (calling
 * func_09AC9608_game_task) when it runs out or func_09AC9558_game_task
 * returns <= 0; state 2 lowers the byte at +0x230 by 4.25 and, once it
 * reaches zero, clears bit 15 of the word at +0x638 and calls the virtual
 * method at vtable +0x88 with (5, 4, 4). C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern "C" {
s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, s16 b);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09ADDBF0_game_task(Unk09AC46B0 *obj) {
    obj->unk35E = 5;
    obj->unk2BA = 5;
    func_09AC92B0_game_task(obj, 0, 0);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk414 = 0x960;
        *(s32 *)&obj->unk4B0 = 0;
        func_09AC93D8_game_task(obj);
        obj->unk410 &= ~1;
        break;
    case 1:
        if (--obj->unk414 <= 0 || func_09AC9558_game_task(obj) <= 0) {
            obj->unk1D5++;
            func_09AC9608_game_task(obj);
        }
        break;
    case 2:
        if ((f32)(u32)(obj->unk230 = (f32)(u32)obj->unk230 - 4.25f) <= 0.0f) {
            obj->unk638 &= ~0x8000;
            obj->vfunc_88(5, 4, 4);
        }
        break;
    }
}
}
