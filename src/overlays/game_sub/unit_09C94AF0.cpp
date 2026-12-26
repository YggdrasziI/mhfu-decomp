/* func_09C94AF0_game_sub (game_sub.ovl, ULES01213)
 *
 * Tail call: func_0884CBD8(D_089CBFFC, 5, e, e + 0x10, 0) with e the pointer
 * at obj + 0x44.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDF08::func_09C94AF0_game_sub() {
    char *e = this->unk44;

    func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, e + 0x10, 0);
}

}
