/* unit_09CBA410: 0x09CBA410-0x09CBA480, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBA410_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09CBA410_game_sub: for each of the 10 entries (stride 0x40, from
 * self + 0x60), release the non-null handle at the entry start with
 * func_09C33870_game_sub(D_09D19760_game_sub, handle, 1), then call
 * func_09C56F68_game_sub(self). */
typedef signed short s16;
typedef int s32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void Unk089BE188::func_09CBA410_game_sub() {
    char **p = (char **)((char *)this + 0x60);
    s16 i;

    for (i = 0; i < 10; i++) {
        if (*p != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *p, 1);
        }
        p += 0x10;
    }
    func_09C56F68_game_sub(this);
}

}
