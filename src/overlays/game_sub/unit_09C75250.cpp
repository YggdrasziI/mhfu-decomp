/* func_09C75250_game_sub: destructor shape (store the vtable D_089BDDA0,
 * release +0x220 through D_09C121B0_game_task when the byte at 0x24 is 5, run the
 * base destructor func_09C56E20_game_sub, then func_09C56ED0_game_sub
 * when the flags are positive). */
#include "unk_monsters.h"
#include "unk_lists.h"

#pragma exceptions off

typedef signed short s16;
typedef unsigned char u8;

extern "C" void func_09AB3B48(Unk09C121B0 *t, Unk09AB38F0_1 *p);
extern "C" Unk09C121B0 *D_09C121B0_game_task;

Unk089BDDA0::~Unk089BDDA0() {
    Unk089BDDA0 *self = this;

    if (self->unk24 == 5) {
        func_09AB3B48(D_09C121B0_game_task, &self->unk220);
    }
}
