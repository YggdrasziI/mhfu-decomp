/* unit_09B926C8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B926C8_game_task.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef short s16;
typedef int s32;
typedef unsigned char u8;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);
extern "C" void func_09B97C48_game_task(Unk09C18FD0_502C *);
extern "C" void func_09B97CC8_game_task(Unk09C18FD0_502C *);

static inline void release(Unk09C18FD0_502C *o) {
    switch (o->unkD) {
    case 0xF:
    case 0x10:
        func_09B97CC8_game_task(o);
        break;
    default:
        func_09B97C48_game_task(o);
        break;
    }
}

Unk089BD83C::~Unk089BD83C() {
    if (this->unk84 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, this->unk84);
    }
    release(this);
}
