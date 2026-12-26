/* unit_09C5B450: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C5B450_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C5B450_game_sub: for each of the D_09CE6360_game_sub[kind]
 * slots (0x30 bytes apart from obj + 0x60), releases a non-null handle
 * with func_09C33870_game_sub(D_09D19760_game_sub, h, 1), then calls
 * func_09C56F68_game_sub(obj). */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CE6360_game_sub[];
extern void func_09C33870_game_sub(Unk09D19760 *, Unk09D19760_19BC0 *, s32);

void Unk089BDBE8::func_09C5B450_game_sub() {
    Unk089BDBE8_60 *p;
    s16 i;
    s16 n;

    p = this->unk60;
    n = D_09CE6360_game_sub[this->unk24];
    for (i = 0; i < n; i++, p++) {
        if (p->unk0 != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, p->unk0, 1);
        }
    }
    this->func_09C56F68_game_sub();
}

}
