/* unit_09B6A038: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A038_game_task.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef int s32;


Unk089BD35C::Unk089BD35C() {
    Unk089BD35C_E0 *e;
    s32 i;

    e = this->unkE0;
    for (i = 0; i < 2; i++, e++) {
        if (e->unk4 != 0) {
            e->unk4 = 0;
        }
    }
}
