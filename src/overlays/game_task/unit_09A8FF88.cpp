/* unit_09A8FF88: 0x09A8FF88-0x09A90090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8FF88_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A908D8_game_task(Unk09A652A0 *);
extern void func_09A908F0_game_task(Unk09A652A0 *);
extern void func_09A90900_game_task(Unk09A652A0 *, s32);
void func_09A8FF88_game_task(Unk09A652A0 *p, s32 a1);
}

void func_09A8FF88_game_task(Unk09A652A0 *p, s32 a1) {
    if (p->unk324[0] != 0x33) {
        func_088D5C74(p, 0x33, 4, 0);
    }
    switch (p->unk1D5) {
    case 1:
        break;
    case 2:
        goto check;
    default:
        p->unk1D5 = *(volatile u8 *)&p->unk1D5 + 1;
        if (a1 == 0) {
            p->unk458 = 0;
            p->unk446 = 0;
            func_09A908D8_game_task(p);
            func_09A908F0_game_task(p);
            p->unk1146 = 0x384;
            p->unk468 = 0;
            p->unk620 = 0;
            p->unk414 = 15;
        } else {
            p->unk414 = 0;
        }
        p->unk410 &= ~8;
        break;
    }
    if (--p->unk414 > 0) {
        return;
    }
    p->unk1D5 += 1;
check:
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        func_09A90900_game_task((Unk09A652A0 *)p, 0);
    }
}
