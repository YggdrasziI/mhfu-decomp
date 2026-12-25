/* unit_09B58560: 0x09B58560-0x09B585A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58560_game_task.
 */
#include "unk_objects.h"

/* func_09B58560_game_task (game_task.ovl, ULES01213) */
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern "C" void func_09B58560_game_task(Unk09AC46B0 *self) {
    Unk09AC46B0 *p = (Unk09AC46B0 *)self;
    p->unk4B0 = 1.0f;
    p->unk280 = 0;
    p->unk410 &= ~2;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    self->vfunc_88(0, 1, 0);
}
