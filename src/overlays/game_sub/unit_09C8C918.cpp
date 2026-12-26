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
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDE90::func_09C8C918_game_sub() {
    char *q;
    s32 i;
    char *e;

    q = (char *)this + 0x60;
    i = 0;
    do {
        e = *(char **)(q + 0x34);
        if (e != 0) {
            if ((s32)((*(s32 *)(e + 4) & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, e + 0x10, 0);
            }
        }
        i++;
        q += 0x40;
    } while (i < 10);
}

}
