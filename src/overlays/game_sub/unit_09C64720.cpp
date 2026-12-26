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
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void Unk089BDC60::func_09C64720_game_sub() {
    char *q;
    s16 n;
    s16 i;

    q = (char *)this + 0x60;
    n = D_09CE8F10_game_sub[this->unk24];
    i = 0;
    if (n > 0) {
        do {
            if (*(s32 *)(q + 0x20) != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, *(char **)(q + 0x20), 1);
            }
            i++;
            q += 0x40;
        } while (i < n);
    }
    func_09C56F68_game_sub(this);
}

}
