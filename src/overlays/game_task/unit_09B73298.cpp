/* unit_09B73298: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B73298_game_task.
 * Destructor: releases the parts at +0x84 and +0x114.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef short s16;
typedef int s32;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

Unk089BD428::~Unk089BD428() {
    if (this->unk84 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, this->unk84);
    }
    if (*(char **)((char *)this + 0x114) != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, *(Unk09C18FD0_50A0 **)((char *)this + 0x114));
    }
}
