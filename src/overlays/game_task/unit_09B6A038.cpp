/* unit_09B6A038: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A038_game_task.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef int s32;

typedef struct Ent { s32 f0; char *f4; s32 f8; s32 fC; } Ent;

Unk089BD35C::Unk089BD35C() {
    Ent *e;
    s32 i;

    e = (Ent *)((char *)this + 0xE0);
    for (i = 0; i < 2; i++, e++) {
        if (e->f4 != 0) {
            e->f4 = 0;
        }
    }
}
