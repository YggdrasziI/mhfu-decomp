/* unit_09C61CC0: 0x09C61CC0-0x09C61D58, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C61CC0_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09C61CC0_game_sub: 0x09C61CC0-0x09C61D58 (ULES01213, game_sub.ovl)
 * Walks the 0x40-byte slots at +0x60 (count from the s16 table
 * D_09CE8F10_game_sub indexed by the byte at +0x24) and calls
 * func_0884CBD8 with mode 7 for each object at slot +0x20 whose flag
 * bit 2 is clear. */

typedef signed int s32;
typedef signed short s16;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CE8F10_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDC60::func_09C61CC0_game_sub() {
    char *s;
    s32 n;
    s32 i;
    char *o;

    s = (char *)this + 0x60;
    n = D_09CE8F10_game_sub[this->unk24];
    i = 0;
    if (n > 0) {
        do {
            o = *(char **)(s + 0x20);
            if (o != 0) {
                if ((s32)((*(s32 *)(o + 4) & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o, o + 0x10, 0);
                }
            }
            i++;
            s += 0x40;
        } while (i < n);
    }
}

}
