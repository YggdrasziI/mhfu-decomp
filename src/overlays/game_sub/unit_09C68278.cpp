/* unit_09C68278: 0x09C68278-0x09C6830C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C68278_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef short s16;

extern "C" {

extern s16 D_09CE95B0_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void Unk089BDCB0::func_09C68278_game_sub() {
    char *e = (char *)this + 0x60;
    s16 i;
    s16 n = D_09CE95B0_game_sub[this->unk24];

    i = 0;
    if (n > 0) {
        do {
            if (*(s32 *)e != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, *(char **)e, 1);
            }
            i++;
            e += 0x50;
        } while (i < n);
    }
    func_09C56F68_game_sub(this);
}

}
