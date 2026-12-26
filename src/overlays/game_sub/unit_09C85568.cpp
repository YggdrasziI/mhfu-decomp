/* unit_09C85568: 0x09C85568-0x09C85600, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85568_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09C85568_game_sub: 0x09C85568-0x09C85600 (ULES01213, game_sub.ovl) */
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CED888_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BDE18::func_09C85568_game_sub() {
    Unk089BDE18_60 *p;
    s32 n;
    s32 i;
    Unk09D19760_19BC0 *e;

    p = this->unk60;
    n = D_09CED888_game_sub[this->unk24];
    i = 0;
    if (n > 0) {
        do {
            e = p->unk0;
            if (e != 0) {
                if ((s32)((e->unk4 & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, &e->unk10, 0);
                }
            }
            i++;
            p++;
        } while (i < n);
    }
}

}
