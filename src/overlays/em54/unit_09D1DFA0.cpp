/* unit_09D1DFA0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DFA0_em54.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef short s16;
typedef int s32;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" void func_09B66CF8(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

Unk089BEC5C::~Unk089BEC5C() {
    if (this->unk84 != 0) {
        func_09B66CF8(D_09C18FD0_game_task, this->unk84);
    }
}
