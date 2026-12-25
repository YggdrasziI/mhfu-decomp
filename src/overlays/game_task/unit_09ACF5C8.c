/* unit_09ACF5C8: 0x09ACF5C8-0x09ACF618, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF5C8_game_task.
 */
#include "unk_objects.h"

/* func_09ACF5C8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern s32 func_09AC92B0_game_task(Unk09AC46B0 *, u8, s16);

void func_09ACF5C8_game_task(Unk09AC46B0 *p) {
    p->unk554[0] = 0;
    p->unk688[0] = 0;
    p->unk554[1] = 0;
    p->unk688[1] = 0;
    p->unk554[2] = 0;
    p->unk688[2] = 0;
    p->unk554[3] = 0;
    p->unk688[3] = 0;
    p->unk54A = 0;
    p->unk446 = 0;
    p->unk448 = 0;
    p->unk49C = p->unk4A8;
    p->unk3CF = 2;
    p->unk523 = 1;
    func_09AC92B0_game_task(p, 0, 0);
}
