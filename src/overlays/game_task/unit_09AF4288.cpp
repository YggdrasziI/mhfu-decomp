/* unit_09AF4288: 0x09AF4288-0x09AF42F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4288_game_task.
 */

/* func_09AF4288_game_task (game_task.ovl, ULES01213): sets 0x4B0 to 1.0
 * and 0x4B5 to 1, calls virtual slot 0x88 with (1, 0, 0), restores the
 * halfword at 0x7DE into the sub-object at 0x790, then copies the bytes
 * 0x298/0x299 to 0x460/0x461. VObj is a placeholder class.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" void func_09AF4288_game_task(Unk09AC46B0 *p) {
    Unk089BC368_790 *sub;
    u16 v;

    p->unk4B0 = 1.0f;
    p->unk4B5 = 1;
    sub = (Unk089BC368_790 *)p->unk790;
    v = (u16)sub->unk4E;
    p->vfunc_88(0, 1, 0);
    sub->unk4E = v;
    p->unk460 = p->unk298;
    p->unk461 = p->unk299;
}
