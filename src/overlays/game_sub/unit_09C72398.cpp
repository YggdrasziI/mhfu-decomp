/* unit_09C72398: 0x09C72398-0x09C7242C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C72398_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef short s16;

extern "C" {

extern s16 D_09CEAF98_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, Unk09D19760_19BC0 *, s32);

void Unk089BDD78::func_09C72398_game_sub() {
    s16 i;
    s16 n;
    Unk089BDD78_60 *q;

    q = this->unk60;
    n = D_09CEAF98_game_sub[this->unk24];
    i = 0;

    if (n > 0) {
        do {
            if (q->unk40 != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, q->unk40, 1);
            }
            i++;
            q++;
        } while (i < n);
    }
    this->func_09C56F68_game_sub();
}

}
