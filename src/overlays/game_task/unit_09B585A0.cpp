/* unit_09B585A0: 0x09B585A0-0x09B585E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B585A0_game_task.
 */
#include "unk_objects.h"

/* func_09B585A0_game_task: sets a few fields of the object, then tail-calls
 * its virtual function at vtable slot +0x88 with (2, 0, 0). VObj is a
 * placeholder class.
 */
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" void func_09B585A0_game_task(Unk09AC46B0 *o) {
    Unk09AC46B0 *p = (Unk09AC46B0 *)o;
    p->unk4B0 = 1.0f;
    p->unk280 = 2;
    p->unk410 &= ~2;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    o->vfunc_88(2, 0, 0);
}
