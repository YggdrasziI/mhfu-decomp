/* unit_09B16F60: 0x09B16F60-0x09B16FA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16F60_game_task.
 */

/* func_09B16F60_game_task (game_task.ovl, ULES01213)
 *
 * Sets the float at +0x4B0 to 1.2, clears the byte at +0x280 and bit 1 of
 * the word at +0x410, sets the byte at +0x4B5, then tail-calls virtual slot
 * 0x88 with (0, 1, 0). VObj is a placeholder class; field names are their
 * offsets. Needs `#pragma exceptions off` for the tail call. Its callers
 * set $a1 and $a2 (0, 0): two unused parameters.
 */

#include "unk_objects.h"

#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" void func_09B16F60_game_task(Unk09AC46B0 *p, s32 arg1, s32 arg2) {
    *(s32 *)&p->unk4B0 = 0x3F99999A; /* 1.2f */
    p->unk280 = 0;
    p->unk410 &= ~2;
    p->unk4B5 = 1;
    p->vfunc_88(0, 1, 0);
}
