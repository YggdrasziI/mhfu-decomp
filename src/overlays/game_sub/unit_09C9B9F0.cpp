/* unit_09C9B9F0: 0x09C9B9F0-0x09C9BAF0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9B9F0_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off
#pragma optimize_for_size off

/* func_09C9B9F0_game_sub: releases the handle at +0x48 of every 0x50-byte
 * entry from +0x60 of the object (count from D_09CF3480 by kind +0x24),
 * then calls func_09C56F68_game_sub. */

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 D_09CF3480_game_sub[];
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void Unk089BDFA8::func_09C9B9F0_game_sub() {
    char *e;
    u8 i;

    e = (char *)this + 0x60;
    for (i = 0; i < D_09CF3480_game_sub[this->unk24]; i++) {
        if (*(s32 *)(e + 0x48) != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(char **)(e + 0x48), 1);
        }
        e += 0x50;
    }
    func_09C56F68_game_sub(this);
}

}
