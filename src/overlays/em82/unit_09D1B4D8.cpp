/* unit_09D1B4D8: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B4D8_em82.
 * Same code as func_09ADA9E8_game_task (src/overlays/game_task/unit_09ADA9E8.cpp) with other symbols.
 */
/* func_09D1B4D8_em82: resets the object (func_09D1B520_em82),
 * then calls its virtual method at vtable +0x88 with (0, 1, 0).
 * C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;

extern "C" {
void func_09D1B520_em82(Unk089BB5A0 *obj);

void func_09D1B4D8_em82(Unk089BB5A0 *obj) {
    func_09D1B520_em82(obj);
    obj->vfunc_88(0, 1, 0);
}
}
