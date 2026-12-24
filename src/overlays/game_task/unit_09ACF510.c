/* unit_09ACF510: 0x09ACF510-0x09ACF548, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF510_game_task.
 */
#include "unk_objects.h"

/* func_09ACF510_game_task (game_task.ovl, ULES01213) */
typedef short s16;
typedef int s32;

/* Adds n to the halfword at 0x2E4; resets it to the halfword at 0x41E when
 * the sum goes above it or below zero. */
void func_09ACF510_game_task(UnkObj_A *p, s16 n) {
    p->unk2E4 += n;
    if (p->unk2E4 > p->unk41E || p->unk2E4 < 0) {
        p->unk2E4 = p->unk41E;
    }
}
