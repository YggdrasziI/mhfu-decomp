/* unit_09ABB688: 0x09ABB688-0x09ABB6B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABB688_game_task.
 */
#include "unk_objects.h"

/* func_09ABB688_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09AC7378_game_task(UnkObj_A *a0, int a1);
u8 *func_09ABB688_game_task(Unk09AC46B0 *a0, u8 *p);
}

u8 *func_09ABB688_game_task(Unk09AC46B0 *a0, u8 *p) {
    func_09AC7378_game_task(a0, *p);
    return p + 1;
}
