/* unit_09B52478: 0x09B52478-0x09B524D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52478_game_task.
 */

/* func_09B52478_game_task: stores 1.0f at +0x4B0, sets +0x4B5 to 1, calls the
 * virtual method at vtable +0x88 with (0, 1, 0), then copies the bytes at
 * +0x298/+0x299 to +0x460/+0x461. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09B52478_game_task(Unk09AC46B0 *obj) {
    obj->unk4B0 = 1.0f;
    obj->unk4B5 = 1;
    obj->vfunc_88(0, 1, 0);
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
}
}
