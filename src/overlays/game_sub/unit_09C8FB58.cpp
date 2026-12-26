/* unit_09C8FB58: 0x09C8FB58-0x09C8FBEC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C8FB58_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C8FB58_game_sub: clears the handle at +0x34 of each 0x40-byte slot
 * (count from D_09CF2160_game_sub by the byte at +0x24), then calls
 * func_09C56F68_game_sub. */
typedef int s32;
typedef short s16;
extern "C" {

extern s16 D_09CF2160_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, Unk09D19760_19BC0 *, s32);
void Unk089BDE90::func_09C8FB58_game_sub() {
    Unk089BDE90_60 *p = this->unk60;
    s32 i = 0;
    s32 n = D_09CF2160_game_sub[this->unk24];
    if (n > 0) {
        do {
            if (p->unk34 != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, p->unk34, 1);
                p->unk34 = 0;
            }
            i++;
            p++;
        } while (i < n);
    }
    this->func_09C56F68_game_sub();
}

}
