/* unit_09ACC480: 0x09ACC480-0x09ACC558, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC480_game_task.
 */
#include "unk_objects.h"

/* func_09ACC480_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern s32 D_09BC7F50_game_task;

extern void func_09ACC7B8_game_task(Unk09AC46B0 *p);
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern s32 func_09AC92B0_game_task(UnkObj_A *p, u8 a, s16 b);

void func_09ACC480_game_task(UnkObj_A *p) {
    if (p->unk522 & 8) {
        func_09ACC7B8_game_task((Unk09AC46B0 *)p);
    }
    if (p->unk522 & 2) {
        func_09ACC558_game_task((Unk09AC46B0 *)p);
    }
    if (p->unk522 & 0x10) {
        func_09ACC930_game_task((Unk09AC46B0 *)p);
    }
    *(s32 *)((char *)p + 0x554) = 0;
    p->unk688 = 0;
    *(s32 *)&p->unk558 = 0;
    *(s32 *)&p->unk68C = 0;
    *(s32 *)((char *)p + 0x55C) = 0;
    *(s32 *)&p->unk690 = 0;
    *(s32 *)((char *)p + 0x560) = 0;
    *(s32 *)&p->unk694 = 0;
    p->unk54A = 0;
    p->unk44C = 0;
    p->unk44E = 0;
    *(s32 *)((char *)p + 0x49C) = D_09BC7F50_game_task;
    p->unk3CF = 2;
    p->unk521 = 1;
    p->unk522 |= 1;
    p->unk523 = 1;
    func_09AC92B0_game_task(p, 0, 0);
    p->unk77E = 0x1518;
}
