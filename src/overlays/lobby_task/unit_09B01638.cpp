/* unit_09B01638: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B01638_lobby_task.
 * Update dispatch on the object type.
 * Names are hypotheses read from the code.
 */

#include "unk_effects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

/* func_09B01638_lobby_task */
void Unk089BB28C::vfunc_18() {
    switch (this->unk34) {
    case 0:
        this->func_09B01680_lobby_task();
        break;
    default:
        this->unk4 &= ~1;
        break;
    }
}
