/* unit_09C5AF88: 0x09C5AF88-0x09C5B01C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5AF88_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* game_sub.ovl 0x09C5AF88 */
typedef int s32;
typedef short s16;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CE6360_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BDBE8::func_09C5AF88_game_sub() {
    s32 i;
    Unk089BDBE8_60 *e;
    s32 n;

    n = D_09CE6360_game_sub[this->unk24];
    e = this->unk60;
    i = 0;
    if (n > 0) {
        do {
            if (e->unk22 & 1) {
                if (e->unk0 != 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e->unk0, &e->unk0->unk10, 0);
                }
            }
            i++;
            e++;
        } while (i < n);
    }
}

}
