/* unit_09B6A098: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A098_game_task.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef short s16;
typedef int s32;


extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

Unk089BD35C::~Unk089BD35C() {
    Unk089BD35C_E0 *e;
    s32 i;

    if (this->unk84 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, this->unk84);
    }
    e = this->unkE0;
    for (i = 0; i < 2; i++, e++) {
        if (e->unk4 != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, e->unk4);
            e->unk4 = 0;
        }
    }
}
