/* unit_09AD8708: 0x09AD8708-0x09AD8768, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8708_game_task.
 */
#include "unk_objects.h"

/* func_09AD8708_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

extern "C" {
extern void func_09AD8778_game_task(UnkObj_A *p, unsigned char a);
void func_09AD8708_game_task(Unk09AC46B0 *p, int b);
}

void func_09AD8708_game_task(Unk09AC46B0 *p, int b) {
    p->unk35E = 5;
    p->unk2BA = 5;
    func_09AD8778_game_task(p, 2);
    p->unk4B6 = 2;
    if (b == 0) {
        *(unsigned char *)((char *)p + 0x5F0) = 5;
    } else {
        p->unk5F2 = 5;
    }
}
