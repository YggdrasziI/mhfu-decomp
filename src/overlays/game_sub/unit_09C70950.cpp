/* unit_09C70950: 0x09C70950-0x09C709EC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C70950_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09C70950_game_sub: 0x09C70950-0x09C709EC (ULES01213, game_sub.ovl) */
typedef int s32;
typedef short s16;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CEAF98_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDD78::func_09C70950_game_sub() {
    char *e;
    s32 i;
    char *o;
    s32 n;

    e = (char *)this + 0x60;
    n = D_09CEAF98_game_sub[this->unk24];
    i = 0;
    if (n > 0) {
        do {
            o = *(char **)(e + 0x40);
            if (o != 0) {
                if ((s32)((*(s32 *)(o + 4) & 4) != 0) != 1) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o, o + 0x10, 0);
                }
            }
            i++;
            e += 0x50;
        } while (i < n);
    }
}

}
