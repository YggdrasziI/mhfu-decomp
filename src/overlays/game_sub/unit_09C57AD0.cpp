/* unit_09C57AD0: 0x09C57AD0-0x09C57B3C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C57AD0_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* game_sub.ovl 0x09C57AD0 */
typedef int s32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void Unk089BDB70::func_09C57AD0_game_sub() {
    char **q;
    s32 i;

    q = (char **)((char *)this + 0x60);
    for (i = 0; i < 9; i++, q += 0x18) {
        if (*q != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *q, 1);
        }
    }
    func_09C56F68_game_sub(this);
}

}
