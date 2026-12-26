/* unit_09CA79D0: 0x09CA79D0-0x09CA79F0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA79D0_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* game_sub.ovl 0x09CA79D0: calls func_0884CBD8 with mode 5 on the object's
 * field 0x44 and its block at 0x10. */
typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BE020::func_09CA79D0_game_sub() {
    func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(this->unk44), (char *)&this->unk10, 0);
}

}
