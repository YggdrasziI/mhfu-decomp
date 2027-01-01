/* unit_09C88C60: 0x09C88C60-0x09C88C98, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C88C60_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* game_sub.ovl 0x09C88C60 */
typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDE40::func_09C88C60_game_sub() {
    Unk09D19760_19BC0 *e = this->unk44;
    if (e != 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, (char *)&e->unk10, 0);
    }
}

}
