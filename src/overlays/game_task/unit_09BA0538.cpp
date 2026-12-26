/* unit_09BA0538: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA0538_game_task.
 * Same code as func_09C72398_game_sub (src/overlays/game_sub/unit_09C72398.c) with other symbols.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef short s16;

extern "C" {

extern s16 D_09C0BA58_game_task[];
extern Unk09D19760 *D_09D19760;
extern void func_09C33870(Unk09D19760 *, s32, s32);
extern void func_09C56F68(Unk09D19760_19030_0 *);

void Unk089BDAF4::func_09BA0538_game_task() {
    s16 i;
    s16 n;
    char *q;

    q = (char *)this + 0x60;
    n = D_09C0BA58_game_task[this->unk24];
    i = 0;

    if (n > 0) {
        do {
            if (*(s32 *)(q + 0x40) != 0) {
                func_09C33870(D_09D19760, *(s32 *)(q + 0x40), 1);
            }
            i++;
            q += 0x50;
        } while (i < n);
    }
    func_09C56F68((Unk09D19760_19030_0 *)this);
}

}
