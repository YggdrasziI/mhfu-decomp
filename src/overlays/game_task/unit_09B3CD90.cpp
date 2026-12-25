/* unit_09B3CD90: 0x09B3CD90-0x09B3CE80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3CD90_game_task. C++ for the
 * virtual call (vtable offset 0x88); Obj is a placeholder type.
 */
#include "unk_objects.h"

/* func_09B3CD90_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" void func_09AD8768_game_task(Unk09AC46B0 *);
extern "C" void func_09ABAEF0_game_task(Unk09AC46B0 *);
extern "C" void func_09AC5228_game_task(Unk09AC46B0 *, s32, s32, s32);
extern "C" void func_08865A64(Unk09AC46B0 *, s32);

extern "C" void func_09B3CD90_game_task(Unk09AC46B0 *o) {
    Unk09AC46B0 *p = (Unk09AC46B0 *)o;

    func_09AD8768_game_task(o);
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        *(u8 *)((char *)p + 0x5F7) = 0;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x41, 0, 0);
        func_08865A64(o, 0x20000);
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            o->vfunc_88(0, 0x1B, 4);
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            o->vfunc_88(0, 0x1B, 4);
        }
        break;
    }
}
