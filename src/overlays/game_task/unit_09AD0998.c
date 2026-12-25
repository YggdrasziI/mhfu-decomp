/* unit_09AD0998: 0x09AD0998-0x09AD09E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0998_game_task.
 */
#include "unk_objects.h"

/* func_09AD0998_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09ACC640_game_task(Unk09AC46B0 *);
extern void func_09ACC558_game_task(Unk09AC46B0 *);

void func_09AD0998_game_task(u8 *p) {
    if (p[0x521] == 1) {
        func_09ACC640_game_task((Unk09AC46B0 *)p);
    }
    if (p[0x521] == 2) {
        func_09ACC558_game_task((Unk09AC46B0 *)p);
    }
}
