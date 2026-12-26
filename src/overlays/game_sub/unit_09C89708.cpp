/* unit_09C89708: 0x09C89708-0x09C897E4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C89708_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C89708_game_sub: game_sub.ovl 0x09C89708 (0xDC bytes). */

typedef int s32;
typedef short s16;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CEEE10_game_sub[];
extern void func_09C33870_game_sub(Unk09D19760 *, Unk09D19760_19BC0 *, s32);

void Unk089BDE40::func_09C89708_game_sub() {
    s16 n;
    s16 i;
    Unk089BDE40_D0 *a;
    Unk089BDE40_D0_2 *b;

    a = this->unkD0;
    b = this->unkD0_2;
    n = D_09CEEE10_game_sub[this->unk24];

    if (n != 0) {
        i = 0;
        if (i < n) do {
            if (this->unk24 == 4) {
                if (b->unk4 != 0) {
                    func_09C33870_game_sub(D_09D19760_game_sub, b->unk4, 1);
                }
                b++;
            } else {
                if (a->unk30 != 0) {
                    func_09C33870_game_sub(D_09D19760_game_sub, a->unk30, 1);
                }
                a++;
            }
            i++;
        } while (i < n);
    }
    this->func_09C56F68_game_sub();
}

}
