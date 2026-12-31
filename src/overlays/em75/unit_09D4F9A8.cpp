/* unit_09D4F9A8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4F9A8_em75.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef short s16;
typedef int s32;
typedef unsigned char u8;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" void func_09B66CF8(Unk09C18FD0 *, char *);

Unk089BF4C4::~Unk089BF4C4() {
    Unk089BF4C4 *o = this;

    if (((char *)o->unk84) != 0) {
        func_09B66CF8(D_09C18FD0_game_task, ((char *)o->unk84));
    }
    switch (o->unkD) {
    case 2:
    case 3:
        if (o->unkF0_2.unk14 != 0) {
            func_09B66CF8(D_09C18FD0_game_task, (char *)o->unkF0_2.unk14);
        }
        break;
    }
}
