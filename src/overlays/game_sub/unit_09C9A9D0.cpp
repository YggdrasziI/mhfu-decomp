/* unit_09C9A9D0: 0x09C9A9D0-0x09C9AAB0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9A9D0_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off
#pragma optimize_for_size off
/* func_09C9A9D0_game_sub: for each of the D_09CF3480_game_sub[+0x24] slots
 * (0x50 bytes apart from +0x60), calls func_0884CBD8 with mode 5 for the
 * first slot of kind 0, mode 7 otherwise, on the slot's object at +0x48
 * unless bit 2 of its +0x4 word is set. */

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern u8 D_09CF3480_game_sub[];

void Unk089BDFA8::func_09C9A9D0_game_sub() {
    char *s;
    s32 i;
    char *o;

    s = (char *)this + 0x60;
    for (i = 0; i < D_09CF3480_game_sub[this->unk24]; i++, s += 0x50) {
        o = *(char **)(s + 0x48);
        if (o != 0 && (s32)((*(s32 *)(o + 4) & 4) != 0) == 0) {
            if (this->unk24 == 0 && i == 0) {
                func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)o, o + 0x10, 0);
            } else {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o, o + 0x10, 0);
            }
        }
    }
}

}
