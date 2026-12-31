/* unit_09BA0538: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA0538_game_task.
 * Same code as func_09C72398_game_sub (src/overlays/game_sub/unit_09C72398.c) with other symbols.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef short s16;

extern "C" {

extern s16 D_09C0BA58_game_task[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870(Unk09D19760 *, Unk09D19760_19BC0 *, s32);

void Unk089BDAF4::vfunc_24() {
    s16 i;
    s16 n;
    Unk089BDAF4_60 *q;

    q = this->unk60;
    n = D_09C0BA58_game_task[this->unk24];
    i = 0;

    if (n > 0) {
        do {
            if (q->unk40 != 0) {
                func_09C33870(D_09D19760_game_sub, q->unk40, 1);
            }
            i++;
            q++;
        } while (i < n);
    }
    this->func_09C56F68_game_sub();
}

}
