/* unit_09B81FF0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81FF0_game_task.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef signed int s32;
typedef short s16;

Unk089BD4B0::Unk089BD4B0() {
    Unk089BD4B0 *o = (Unk089BD4B0 *)this;
    Unk089BD4B0_104 *p;
    s32 i;

    p = o->unkE0.unk24;
    for (i = 0; i < 3; i++, p++) {
        if (p->unk4 != 0) {
            p->unk4 = 0;
        }
    }
}
