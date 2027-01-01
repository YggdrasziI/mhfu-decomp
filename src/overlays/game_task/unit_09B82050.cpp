/* unit_09B82050: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B82050_game_task.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef signed int s32;
typedef short s16;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

Unk089BD4B0::~Unk089BD4B0() {
    Unk089BD4B0 *o = (Unk089BD4B0 *)this;
    Unk089BD4B0_104 *p;
    s32 i;

    if (o->unk84 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, o->unk84);
    }
    p = o->unkE0.unk24;
    for (i = 0; i < 3; i++, p++) {
        if (p->unk4 != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, p->unk4);
            p->unk4 = 0;
        }
    }
}
