/* unit_09B5D6B0: 0x09B5D6B0-0x09B5D6F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D6B0_game_task.
 */

/* func_09B5D6B0_game_task (game_task.ovl, ULES01213)
 *
 * Reset step (meaning is a hypothesis): sets the float at +0x4B0 to 1.0,
 * clears the byte at +0x280, clears bit 1 and sets bit 0 of the word at
 * +0x410, sets the byte at +0x4B5, then tail-calls virtual slot 0x88.
 * VObj is a placeholder class; field names are their offsets.
 */

#include "unk_objects.h"

#pragma exceptions off

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

extern "C" void func_09B5D6B0_game_task(Unk09AC46B0 *p) {
    p->unk4B0 = 1.0f;
    p->unk280 = 0;
    p->unk410 &= ~2;
    p->unk410 |= 1;
    p->unk4B5 = 1;
    p->vfunc_88(0, 1, 0);
}
