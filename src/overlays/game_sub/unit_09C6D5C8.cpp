/* unit_09C6D5C8: 0x09C6D5C8-0x09C6D63C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6D5C8_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09C6D5C8_game_sub: 0x09C6D5C8-0x09C6D63C (ULES01213, game_sub.ovl) */
typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BDD50::func_09C6D5C8_game_sub() {
    Unk09D19760_19BC0 *e;
    Unk089BDD50_60 *q;
    s32 i;

    q = this->unk60;
    i = 0;
    do {
        e = q->unk20;
        if (e != 0) {
            if ((s32)((e->unk4 & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, &e->unk10, 0);
            }
        }
        i++;
        q++;
    } while (i < 3);
}

}
