/* unit_09ACF5C8: 0x09ACF5C8-0x09ACF618, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF5C8_game_task.
 */
#include "unk_objects.h"

/* func_09ACF5C8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern s32 func_09AC92B0_game_task(UnkObj_A *, u8, s16);

void func_09ACF5C8_game_task(UnkObj_A *p) {
    *(s32 *)((char *)p + 0x554) = 0;
    p->unk688 = 0;
    *(s32 *)&p->unk558 = 0;
    *(s32 *)&p->unk68C = 0;
    *(s32 *)((char *)p + 0x55C) = 0;
    *(s32 *)&p->unk690 = 0;
    *(s32 *)((char *)p + 0x560) = 0;
    *(s32 *)&p->unk694 = 0;
    p->unk54A = 0;
    p->unk446 = 0;
    p->unk448 = 0;
    *(s32 *)((char *)p + 0x49C) = p->unk4A8;
    p->unk3CF = 2;
    p->unk523 = 1;
    func_09AC92B0_game_task(p, 0, 0);
}
