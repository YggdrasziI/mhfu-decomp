/* unit_09A789D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A789D0_lobby_task.
 */
#include "unk_task.h"

typedef int s32;

extern "C" {

void Unk09A0FDC4::func_09A789D0_lobby_task(s32 arg1) {
    this->unk20 |= 1;
    if (arg1 != 0) {
        this->unk20 |= 2;
    }
}

}
