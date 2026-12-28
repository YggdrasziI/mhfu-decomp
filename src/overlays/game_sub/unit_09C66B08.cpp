/* unit_09C66B08: 0x09C66B08-0x09C66BCC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C66B08_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);

void Unk089BDC88::vfunc_24() {
    Unk089BDC88_70 *q = &this->unk70;
    s32 i;

    switch (this->unk24) {
    case 2:
        for (i = 0; i < 3; i++, (char *)q += 4) {
            if (((s32)q->unk50[0]) != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, ((char *)q->unk50[0]), 1);
            }
        }
        break;
    case 5:
        for (i = 0; i < 3; i++, (char *)q += 4) {
            if (((s32)q->unk50[0]) != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, ((char *)q->unk50[0]), 1);
            }
        }
        break;
    }
    this->func_09C56F68_game_sub();
}

}
