/* unit_09AF7310: 0x09AF7310-0x09AF73F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7310_game_task.
 */

/* func_09AF7310_game_task: three-step state machine on the byte at +0x1D5.
 * Step 0: advance, clear +0x280, call func_09AC5228_game_task(obj, 0x1F, 0, 0)
 * and func_09C97120(obj, 1, 0, 90.0f, 1.0f, +0x414). Step 1: decrement the
 * counter at +0x414, and when it runs out advance and call the virtual method
 * at vtable +0x88 with (0, 0x10, 4). Step 2: same virtual call while +0x6DB
 * is set. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09AF7310_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x1F, 0, 0);
        func_09C97120(obj, 1, 0, 90.0f, 1.0f, (s16)obj->unk414);
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0x10, 4);
        }
        break;
    case 2:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 0x10, 4);
        }
        break;
    }
}
}
