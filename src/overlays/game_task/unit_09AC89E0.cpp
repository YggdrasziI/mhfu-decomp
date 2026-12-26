/*
 * func_09AC89E0_game_task: forwards to the virtual method at vtable
 * offset 0x74 of its argument (tail call). Bounds are a hypothesis;
 * `#pragma exceptions off` gives the `jr $t9` tail call;
 * Obj is a placeholder type. C++ for the virtual call.
 */
#include "unk_objects.h"

#pragma exceptions off

extern "C" void func_09AC89E0_game_task(Unk09AC46B0 *obj) {
    obj->vfunc_74();
}
