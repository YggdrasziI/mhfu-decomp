/* unit_09AD8248: 0x09AD8248-0x09AD8278, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8248_game_task.
 */
#include "unk_objects.h"

/* func_09AD8248_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09AD8778_game_task(UnkObj_A *p, u8 a);
void func_09AD8248_game_task(Unk09AC46B0 *p);
}

void func_09AD8248_game_task(Unk09AC46B0 *p) {
    func_09AD8778_game_task(p, 0);
    p->unk613 = 0;
}
