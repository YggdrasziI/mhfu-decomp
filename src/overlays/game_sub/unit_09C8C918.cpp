/* unit_09C8C918: 0x09C8C918-0x09C8C98C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C8C918_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* game_sub.ovl 0x09C8C918 */
typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BDE90::func_09C8C918_game_sub() {
    Unk089BDE90_60 *q;
    s32 i;
    Unk09D19760_19BC0 *e;

    q = this->unk60;
    i = 0;
    do {
        e = q->unk34;
        if (e != 0) {
            if ((s32)((e->unk4 & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, &e->unk10, 0);
            }
        }
        i++;
        q++;
    } while (i < 10);
}

}
