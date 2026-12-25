/* unit_09AC1388: 0x09AC1388-0x09AC13D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1388_game_task.
 */
#include "unk_objects.h"

/* func_09AC1388_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09ACF548_game_task(UnkObj_A *p, s32 n);
u8 *func_09AC1388_game_task(Unk09AC46B0 *p, u8 *s);
}

u8 *func_09AC1388_game_task(Unk09AC46B0 *p, u8 *s) {
    if (*s != 0) {
        return s + 1;
    }
    func_09ACF548_game_task(p, p->unk4A0 / 2);
    return s + 1;
}
