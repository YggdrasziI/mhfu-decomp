/* unit_09C5F088: 0x09C5F088-0x09C5F11C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C5F088_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C5F088_game_sub: for each of the D_09CE6DF0_game_sub[byte at 0x24]
 * 0x60-byte records from 0x60, passes the non-zero word at their offset 0 to
 * func_09C33870_game_sub with D_09D19760_game_sub, then calls
 * func_09C56F68_game_sub on the object. */
typedef short s16;
typedef int s32;

extern "C" {

extern s16 D_09CE6DF0_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, Unk09D19760_19BC0 *, s32);

void Unk089BDC10::func_09C5F088_game_sub() {
    s16 n;
    Unk089BDC10_60 *e;
    s16 i;

    e = this->unk60;
    n = D_09CE6DF0_game_sub[this->unk24];
    i = 0;
    if (n > 0) {
        do {
            if (e->unk0 != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, e->unk0, 1);
            }
            i++;
            e++;
        } while (i < n);
    }
    this->func_09C56F68_game_sub();
}

}
