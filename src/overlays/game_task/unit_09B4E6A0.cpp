/* unit_09B4E6A0: 0x09B4E6A0-0x09B4E738, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E6A0_game_task.
 */

/* func_09B4E6A0_game_task: calls func_09B4E600_game_task(obj); when bit 0 of
 * +0x492 is set: +0x280 = 2, the halfword at +0x796 = 0x708, clears +0x4B5
 * and calls the virtual method at vtable +0x88 with (2, 10, 0); else clears
 * +0x280, sets +0x796 to -1 and calls it with (0, 1, 0). C++ for the
 * virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {
void func_09B4E600_game_task(Unk09AC46B0 *obj);

void func_09B4E6A0_game_task(Unk09AC46B0 *obj) {
    Unk089BCD40_790 *q = (Unk089BCD40_790 *)obj->unk790;

    func_09B4E600_game_task(obj);
    if (obj->unk492 & 1) {
        obj->unk280 = 2;
        q->unk6 = 0x708;
        obj->unk4B5 = 0;
        obj->vfunc_88(2, 10, 0);
    } else {
        obj->unk280 = 0;
        q->unk6 = -1;
        obj->vfunc_88(0, 1, 0);
    }
}
}
