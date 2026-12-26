/* unit_09C64720: 0x09C64720-0x09C647B4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C64720_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* game_sub.ovl 0x09C64720 */
typedef int s32;
typedef short s16;

extern "C" {

extern s16 D_09CE8F10_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, Unk09D19760_19BC0 *, s32);

void Unk089BDC60::func_09C64720_game_sub() {
    Unk089BDC60_60 *q;
    s16 n;
    s16 i;

    q = this->unk60;
    n = D_09CE8F10_game_sub[this->unk24];
    i = 0;
    if (n > 0) {
        do {
            if (q->unk20 != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, q->unk20, 1);
            }
            i++;
            q++;
        } while (i < n);
    }
    this->func_09C56F68_game_sub();
}

}
