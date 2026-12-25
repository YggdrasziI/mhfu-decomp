/* unit_09B9F170: module game_task (ULES01213)
 * Bounds (hypothesis): two functions, func_09B9F170_game_task (virtual tail
 * call, vtable +0x28) and the unlabelled func_09B9F180_game_task (empty).
 */
#include "unk_nodes.h"

#pragma exceptions off

typedef int s32;

extern "C" {

void func_09B9F170_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09B9F180_game_task(void) {
}

}
