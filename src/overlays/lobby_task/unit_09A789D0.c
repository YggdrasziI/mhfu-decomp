/* unit_09A789D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A789D0_lobby_task.
 */
#include "unk_task.h"

typedef int s32;

void func_09A789D0_lobby_task(Unk09A0FDC4 *arg0, s32 arg1) {
    arg0->unk20 |= 1;
    if (arg1 != 0) {
        arg0->unk20 |= 2;
    }
}
