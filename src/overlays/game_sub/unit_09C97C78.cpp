/* unit_09C97C78: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C97C78_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void Unk089BDF30::func_09C97C78_game_sub() {
    s32 i;
    char *p;

    for (i = 0, p = (char *)this; i < 5; i++, p += 4) {
        if (*(s32 *)(p + 0x78) != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(char **)(p + 0x78), 1);
        }
    }
    func_09C56F68_game_sub(this);
}

}
