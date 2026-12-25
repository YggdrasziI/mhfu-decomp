/* unit_09B6D1E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6D1E8_game_task.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef short s16;
typedef int s32;
typedef unsigned char u8;

typedef struct Obj {
    Unk09C18FD0_502C base;
    char padE0[0x37];
    u8 b117;
} Obj;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern "C" void func_09B72DB8_game_task(Unk09C18FD0_502C *);

Unk089BD3A0::~Unk089BD3A0() {
    Obj *o = (Obj *)this;

    if (((char *)o->base.unk84) != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, ((char *)o->base.unk84));
    }
    if (o->b117 > 0) {
        func_09B72DB8_game_task((Unk09C18FD0_502C *)o);
    }
}
