/* unit_09AFE970: 0x09AFE970-0x09AFE9B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFE970_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AFE970_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09AD0F70_game_task(Unk09AC46B0 *, u8, u8);
void func_09AFE970_game_task(Unk089BC560 *p, u8 mode);
}

void func_09AFE970_game_task(Unk089BC560 *p, u8 mode) {
    Unk089BC560_790 *q = &p->unk790;

    switch (mode) {
    case 2:
        if (q->unk51 != 0) {
            return;
        }
        break;
    }
    func_09AD0F70_game_task(p, mode, 0x90);
}
