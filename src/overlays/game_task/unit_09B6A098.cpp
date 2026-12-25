/* unit_09B6A098: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A098_game_task.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef short s16;
typedef int s32;

typedef struct Ent { s32 f0; char *f4; s32 f8; s32 fC; } Ent;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

Unk089BD35C::~Unk089BD35C() {
    Ent *e;
    s32 i;

    if (this->unk84 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, this->unk84);
    }
    e = (Ent *)((char *)this + 0xE0);
    for (i = 0; i < 2; i++, e++) {
        if (e->f4 != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, (Unk09C18FD0_50A0 *)e->f4);
            e->f4 = 0;
        }
    }
}
