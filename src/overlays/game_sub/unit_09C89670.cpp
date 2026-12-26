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
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BDE40::func_09C89670_game_sub() {
    Unk089BDE40_D0_2 *e;
    s32 i;
    s32 n;
    Unk09D19760_19BC0 *o;

    e = this->unkD0_2;
    n = D_09CEEE10_game_sub[this->unk24];
    i = 0;
    if (n > 0) {
        do {
            o = e->unk4;
            if (o != 0 && (s32)((o->unk4 & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)o, &o->unk10, 0);
            }
            i++;
            e++;
        } while (i < n);
    }
}

}
