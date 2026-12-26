/* unit_09C5D078: 0x09C5D078-0x09C5D138, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5D078_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* game_sub.ovl 0x09C5D078 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CE6DF0_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BDC10::func_09C5D078_game_sub() {
    Unk089BDC10_60 *e;
    s32 i;
    s32 n;
    Unk09D19760_19BC0 *o;

    e = this->unk60;
    n = D_09CE6DF0_game_sub[this->unk24];
    i = 0;
    if (n > 0) {
        do {
            o = e->unk0;
            if (o != 0 && (s32)((o->unk4 & 4) != 0) == 0) {
                if (e->unk50 != 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o, &o->unk10, 0);
                } else {
                    func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)o, &o->unk10, 0);
                }
            }
            i++;
            e++;
        } while (i < n);
    }
}

}
