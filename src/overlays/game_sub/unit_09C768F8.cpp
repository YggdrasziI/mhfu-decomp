/* unit_09C768F8: 0x09C768F8-0x09C7698C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C768F8_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C768F8_game_sub: for each of the D_09CEB830_game_sub[kind]
 * slots (0x40 bytes apart from obj + 0x60), releases the non-null handle
 * at slot + 0x20 with func_09C33870_game_sub(D_09D19760_game_sub, h, 1),
 * then calls func_09C56F68_game_sub(obj). */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;

#define SLOT_TABLE  D_09CEB830_game_sub

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern s16 SLOT_TABLE[];
extern void func_09C33870_game_sub(Unk09D19760 *, Unk09D19760_19BC0 *, s32);

void Unk089BDDA0::func_09C768F8_game_sub() {
    Unk089BDDA0_60 *p;
    s16 i;
    s16 n;

    p = this->unk60;
    n = SLOT_TABLE[this->unk24];
    for (i = 0; i < n; i++, p++) {
        if (p->unk20 != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, p->unk20, 1);
        }
    }
    this->func_09C56F68_game_sub();
}

}
