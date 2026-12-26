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
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void Unk089BDE40::func_09C89708_game_sub() {
    s16 n;
    s16 i;
    char *a;
    char *b;

    a = (char *)this + 0xD0;
    b = a;
    n = D_09CEEE10_game_sub[this->unk24];

    if (n != 0) {
        i = 0;
        if (i < n) do {
            if (this->unk24 == 4) {
                if (*(s32 *)(b + 4) != 0) {
                    func_09C33870_game_sub(D_09D19760_game_sub, *(char **)(b + 4), 1);
                }
                b += 0x40;
            } else {
                if (*(s32 *)(a + 0x30) != 0) {
                    func_09C33870_game_sub(D_09D19760_game_sub, *(char **)(a + 0x30), 1);
                }
                a += 0x40;
            }
            i++;
        } while (i < n);
    }
    func_09C56F68_game_sub(this);
}

}
