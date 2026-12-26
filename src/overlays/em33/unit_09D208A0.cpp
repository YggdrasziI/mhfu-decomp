/* unit_09D208A0: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D208A0_em33.
 * Same code as func_09C88C60_game_sub (src/overlays/game_sub/unit_09C88C60.c) with other symbols.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* em33.ovl 0x09C88C60 */
typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BEAFC::func_09D208A0_em33() {
    Unk09D19760_19BC0 *e = this->unk44;
    if (e != 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, &e->unk10, 0);
    }
}

}
