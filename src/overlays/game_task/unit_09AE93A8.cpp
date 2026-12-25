/* unit_09AE93A8: 0x09AE93A8-0x09AE93E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE93A8_game_task.
 */

/* func_09AE93A8_game_task (game_task.ovl, ULES01213)
 *
 * Reset step (meaning is a hypothesis): sets the float at +0x4B0 to 1.0,
 * clears the byte at +0x280 and bit 1 of the word at +0x410, sets the byte
 * at +0x4B5 to 1, then tail-calls virtual slot 0x88 with (0, 1, 0). VObj is
 * a placeholder class; field names are their offsets. Needs
 * `#pragma exceptions off` for the tail call.
 */

#include "unk_objects.h"

#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" void func_09AE93A8_game_task(Unk09AC46B0 *p) {
    p->unk4B0 = 1.0f;
    p->unk280 = 0;
    p->unk410 &= ~2;
    p->unk4B5 = 1;
    p->vfunc_88(0, 1, 0);
}
