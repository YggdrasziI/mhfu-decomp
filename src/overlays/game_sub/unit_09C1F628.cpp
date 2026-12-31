/* unit_09C1F628: 0x09C1F628-0x09C1F6B8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F628_game_sub, and its .data
 * at 0x09CD0568 (D_09CD0568_game_sub).
 * The pointer to member is a local initialised from a constant: the compiler
 * emits that constant in the unit's .data ({0, -1, &Unk09CFBBC8::func_09C1F8A0_game_sub}, 12 bytes), the
 * test (__ptmf_test) and the copy.
 */
#include "unk_village.h"
#include "unk_lobby.h"

typedef unsigned char u8;

extern "C" {
extern Unk09B22D70 *D_09B22D70_lobby_task;
}

void Unk09CFBBC8::func_09C1F628_game_sub() {
    D_09B22D70_lobby_task->unk8 = 1;
    D_09B22D70_lobby_task->unk0 = 0x3F;
    Unk09CFBBC8_308 pm = &Unk09CFBBC8::func_09C1F8A0_game_sub;
    if (pm) {
        this->unk308 = pm;
    }
}
