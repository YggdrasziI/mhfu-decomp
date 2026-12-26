/* unit_09AC7668: 0x09AC7668-0x09AC76C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7668_game_task.
 */
#include "unk_objects.h"

/* func_09AC7668_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned short u16;
typedef float f32;

void func_09AC7668_game_task(UnkObj_A *p) {
    f32 s = (f32)p->unk274 / 100.0f;
    p->unk220.x = p->unk270 * s;
    p->unk220.y = p->unk270 * s;
    p->unk220.z = p->unk270 * s;
}
