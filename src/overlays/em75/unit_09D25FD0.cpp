/* unit_09D25FD0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25FD0_em75.
 * Same code as func_09ADA9E8_game_task (src/overlays/game_task/unit_09ADA9E8.cpp) with other symbols.
 */
/* func_09D25FD0_em75: resets the object (func_09D26018_em75),
 * then calls its virtual method at vtable +0x88 with (0, 1, 0).
 * C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;

extern "C" {
void func_09D26018_em75(Unk089BB69C *obj);

void func_09D25FD0_em75(Unk089BB69C *obj) {
    func_09D26018_em75(obj);
    obj->vfunc_88(0, 1, 0);
}
}
