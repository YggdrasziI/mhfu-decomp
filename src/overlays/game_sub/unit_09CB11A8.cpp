/* unit_09CB11A8: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CB11A8_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09CB11A8_game_sub: for each of the ten 0x14-byte slots at
 * obj + 0x6C, releases a non-null handle (slot + 4) with
 * func_09C33870_game_sub(D_09D19760_game_sub, h, 1), then calls
 * func_09C56F68_game_sub(obj). */

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void Unk089BE098::func_09CB11A8_game_sub() {
    char *p;
    u8 i;

    p = (char *)this + 0x6C;
    for (i = 0; i < 10; i++, p += 0x14) {
        if (*(s32 *)(p + 4) != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(char **)(p + 4), 1);
        }
    }
    func_09C56F68_game_sub(this);
}

}
