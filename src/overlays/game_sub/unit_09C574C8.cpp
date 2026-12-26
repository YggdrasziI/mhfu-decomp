/* unit_09C574C8: 0x09C574C8-0x09C57528, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C574C8_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* game_sub.ovl 0x09C574C8 */
typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDB70::func_09C574C8_game_sub() {
    Unk089BDB70_60 *e;
    s32 i;

    e = this->unk60;
    i = 0;
    do {
        if (e->unk0 != 0) {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e->unk0, (char *)&e->unk0->unk10, 0);
        }
        i++;
        e++;
    } while (i < 9);
}

}
