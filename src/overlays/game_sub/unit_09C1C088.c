/* unit_09C1C088: 0x09C1C088-0x09C1C0F0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C088_game_sub.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_objects.h"

/* unit_09C1C088: 0x09C1C088-0x09C1C0EC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C088_game_sub.
 */

/* func_09C1C088_game_sub: for the five entries returned by func_09ADC408,
 * calls func_09ABD3B8(entry, 0, a1) on each non-null one. a0 is unused. */

typedef int s32;
typedef unsigned short u16;

extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk09AC46B0 *func_09ADC408(Unk09B23A98 *, s32);
extern void func_09ABD3B8(Unk09AC46B0 *, s32, u16);

void func_09C1C088_game_sub(Unk09CFB898 *a0, s32 a1)
{
    s32 i;
    Unk09AC46B0 *obj;

    for (i = 0; i < 5; i++) {
        obj = func_09ADC408(D_09B23A98_lobby_task, i);
        if (obj != 0) {
            func_09ABD3B8(obj, 0, (u16)a1);
        }
    }
}
