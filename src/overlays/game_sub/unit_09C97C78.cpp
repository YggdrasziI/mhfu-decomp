/* unit_09C97C78: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C97C78_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);

#pragma optimize_for_size off

void Unk089BDF30::vfunc_24() {
    s32 i;

    for (i = 0; i < 5; i++) {
        if (*(s32 *)&unk78[i] != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(char * *)&unk78[i], 1);
        }
    }
    this->func_09C56F68_game_sub();
}

}
