/*
 * func_09B0FF38_game_task: sets the byte flags at 0x4B5 (1) and 0x280 (2)
 * of its argument, then tail-calls the virtual method at vtable offset
 * 0x88 with (2, 3, 0). Bounds are a hypothesis; `#pragma exceptions off`
 * gives the `jr $t9` tail call; Obj is a placeholder type. C++ for the
 * virtual call.
 */

#include "unk_objects.h"

#pragma exceptions off

extern "C" void func_09B0FF38_game_task(Unk09AC46B0 *obj) {
    ((unsigned char *)obj)[0x4B5] = 1;
    ((unsigned char *)obj)[0x280] = 2;
    obj->vfunc_88(2, 3, 0);
}
