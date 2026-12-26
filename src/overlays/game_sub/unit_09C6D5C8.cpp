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
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDD50::func_09C6D5C8_game_sub() {
    char *e;
    char *q;
    s32 i;

    q = (char *)this + 0x60;
    i = 0;
    do {
        e = *(char **)(q + 0x20);
        if (e != 0) {
            if ((s32)((*(s32 *)(e + 4) & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, e + 0x10, 0);
            }
        }
        i++;
        q += 0x40;
    } while (i < 3);
}

}
