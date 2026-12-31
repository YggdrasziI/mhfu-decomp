/* unit_09C6B3A8: 0x09C6B3A8-0x09C6B45C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6B3A8_game_sub.
 */
#include "unk_monsters.h"
#include "unk_game.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09C6B3A8_game_sub: destructor shape (store the vtable D_089BDD50;
 * type byte 0x24: 3 -> decrement a counter in the game state when the
 * byte 0x40 matches, 1 -> release the entry at 0x1E0 in D_09C121B0_game_task;
 * then the base destructor func_09C56E20_game_sub and
 * func_09C56ED0_game_sub when the flags are positive). */
typedef signed short s16;
typedef unsigned char u8;

extern "C" void func_09AB3B08(Unk09C121B0 *tbl, Unk09AB38F0_1 *e);
extern "C" Unk089CC438 *D_089CC438;
extern "C" Unk09C121B0 *D_09C121B0_game_task;

Unk089BDD50::~Unk089BDD50() {
    Unk089BDD50 *self = this;

    switch (self->unk24) {
    case 1:
        func_09AB3B08(D_09C121B0_game_task, &self->unk1E0);
        break;
    case 3:
        if (self->unk40 == D_089CC438->unk28) {
            D_089CC438->unk38D -= 1;
        }
        break;
    }
}
