/* unit_09CB5FA0: 0x09CB5FA0-0x09CB6040, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB5FA0_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09CB5FA0_game_sub: releases the models of a record list, then calls
 * func_09C56F68_game_sub on the object. */

#pragma optimize_for_size off

typedef signed short s16;
typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CF7F20_game_sub[];
extern void func_09C33870_game_sub(Unk09D19760 *, Unk09D19760_19BC0 *, s32);

void Unk089BE0E8::func_09CB5FA0_game_sub() {
    Unk089BE0E8_60 *p;
    s32 i;
    s32 n;

    p = this->unk60;
    if (this->unk361 == 1) {
        n = D_09CF7F20_game_sub[this->unk24];
        for (i = 0; i < n; i++, p++) {
            if (p->unk0 != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, p->unk0, 1);
            }
        }
    }
    this->func_09C56F68_game_sub();
}

}
