/* unit_09ACF688: 0x09ACF688-0x09ACF6B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF688_game_task.
 */
#include "unk_objects.h"

/* func_09ACF688_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;

void func_09ACF688_game_task(UnkObj_A *p) {
    *(s32 *)&p->pad49C[0] = *(s32 *)&p->pad4A8[0];
    p->unk54A = 0;
    p->unk446 = 0;
    p->unk448 = 0;
    p->unk44C = 0;
    p->unk44E = 0;
    p->unk3CF = 0;
}
