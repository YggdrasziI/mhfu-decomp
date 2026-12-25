/* unit_09AFE970: 0x09AFE970-0x09AFE9B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFE970_game_task.
 */
#include "unk_objects.h"

/* func_09AFE970_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09AD0F70_game_task(UnkObj_A *, u8, u8);

void func_09AFE970_game_task(Unk09AC46B0 *p, u8 mode) {
    u8 *q = (u8 *)(p->unk790);

    switch (mode) {
    case 2:
        if (q[0x51] != 0) {
            return;
        }
        break;
    }
    func_09AD0F70_game_task((UnkObj_A *)p, mode, 0x90);
}
