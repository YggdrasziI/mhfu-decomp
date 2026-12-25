/*
 * func_09B0FF10_game_task: sets the byte flags at 0x4B5 (1) and 0x280 (0)
 * of its argument, then tail-calls the virtual method at vtable offset
 * 0x88 with (0, 1, 0). Bounds are a hypothesis; `#pragma exceptions off`
 * gives the `jr $t9` tail call; Obj is a placeholder type. C++ for the
 * virtual call.
 */

#include "unk_objects.h"

#pragma exceptions off

extern "C" void func_09B0FF10_game_task(Unk09AC46B0 *obj) {
    ((unsigned char *)obj)[0x4B5] = 1;
    ((unsigned char *)obj)[0x280] = 0;
    obj->vfunc_88(0, 1, 0);
}
