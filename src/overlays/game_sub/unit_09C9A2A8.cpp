/* unit_09C9A2A8: 0x09C9A2A8-0x09C9A2C4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C9A2A8_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09C9A2A8_game_sub: tail-calls func_0884CBD8 with kind 5 on the
 * object at +0x44 of obj and its +0x10. */

typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

s32 Unk089BDF80::func_09C9A2A8_game_sub() {
    Unk09D19760_19BC0 *e = this->unk44;

    return func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, &e->unk10, 0);
}

}
