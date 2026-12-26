/* unit_09C56F68: 0x09C56F68-0x09C56FB0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C56F68_game_sub.
 */
#include "unk_nodes.h"
#pragma exceptions off

/* func_09C56F68_game_sub: clears bit 0 of the flags at 0x48, then, when the
 * byte at 0x41 and the word at 0x44 are set, passes that word to
 * func_09C33870_game_sub with D_09D19760_game_sub (the byte at 0x41 is
 * passed as a third argument: a2 holds it at the call). */
typedef unsigned char u8;
typedef int s32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, Unk09D19760_19BC0 *, s32);

void Unk09D19760_19030_0::func_09C56F68_game_sub()
{
    this->unk48 &= ~1;
    if (this->unk41 != 0) {
        if ((s32)this->unk44 != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, this->unk44, this->unk41);
        }
    }
}

}
