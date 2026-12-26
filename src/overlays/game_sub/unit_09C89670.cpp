/* unit_09C89670: 0x09C89670-0x09C89708, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C89670_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09C89670_game_sub: 0x09C89670-0x09C89708 (ULES01213, game_sub.ovl) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CEEE10_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDE40::func_09C89670_game_sub() {
    char *e;
    s32 i;
    s32 n;
    char *o;

    e = (char *)this + 0xD0;
    n = D_09CEEE10_game_sub[this->unk24];
    i = 0;
    if (n > 0) {
        do {
            o = *(char **)(e + 4);
            if (o != 0 && (s32)((*(s32 *)(o + 4) & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)o, o + 0x10, 0);
            }
            i++;
            e += 0x40;
        } while (i < n);
    }
}

}
