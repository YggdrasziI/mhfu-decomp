/* unit_09B33B48: 0x09B33B48-0x09B33C00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B33B48_game_task. C++ for the
 * virtual call (vtable offset 0x88); Obj is a placeholder type.
 */
#include "unk_objects.h"

/* func_09B33B48_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern "C" void func_09AC5228_game_task(Unk09AC46B0 *, s32, s32, s32);

extern "C" void func_09B33B48_game_task(Unk09AC46B0 *o) {
    Unk09AC46B0 *p = (Unk09AC46B0 *)o;

    p->unk4B4 = 5;
    p->unk35E = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        func_09AC5228_game_task(o, 1, 0, 0);
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            o->vfunc_88(2, 0x13, 1);
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            o->vfunc_88(2, 0x13, 1);
        }
        break;
    }
}
