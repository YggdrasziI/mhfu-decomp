/* unit_09CA7018: 0x09CA7018-0x09CA7038, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA7018_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09CA7018_game_sub: tail call of func_0884CBD8 with D_089CBFFC, 5,
 * the pointer at 0x44 of p and that pointer + 0x10. */

typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BDFF8::func_09CA7018_game_sub() {
    Unk09D19760_19BC0 *o;

    o = this->unk44;
    func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)o, &o->unk10, 0);
}

}
