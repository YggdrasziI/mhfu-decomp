/* unit_09B31BA8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B31BA8_game_task.
 */

/* func_09B31BA8_game_task: sets one of three flag bytes of the block at
 * 0x790 (0x54, 0x55 or 0x56) chosen by a 16-bit index (0, 1 or 2).
 */
#include "unk_kinds.h"

typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09B31BA8_game_task(char *self, u16 idx);
}

void func_09B31BA8_game_task(char *self, u16 idx) {
    Unk089BCC44_790 *p = &((Unk089BCC44 *)self)->unk790;

    switch (idx) {
    case 0:
        p->unk54 = 1;
        break;
    case 1:
        p->unk55 = 1;
        break;
    case 2:
        p->unk56 = 1;
        break;
    }
}
