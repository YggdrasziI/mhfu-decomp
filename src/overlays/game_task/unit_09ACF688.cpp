/* unit_09ACF688: 0x09ACF688-0x09ACF6B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF688_game_task.
 */
#include "unk_objects.h"

/* func_09ACF688_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;

extern "C" {
void func_09ACF688_game_task(Unk09AC46B0 *p);
}

void func_09ACF688_game_task(Unk09AC46B0 *p) {
    *(s32 *)((char *)p + 0x49C) = p->unk4A8;
    p->unk54A = 0;
    p->unk446 = 0;
    p->unk448 = 0;
    p->unk44C = 0;
    p->unk44E = 0;
    p->unk3CF = 0;
}
