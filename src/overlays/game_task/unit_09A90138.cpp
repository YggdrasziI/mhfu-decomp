/* unit_09A90138: 0x09A90138-0x09A90208, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90138_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09A90138_game_task(Unk09A652A0 *p, s32 flag);
}

void func_09A90138_game_task(Unk09A652A0 *p, s32 flag) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk410 &= ~8;
        func_088D5C74(p, 0x1A, 6, 0);
        func_08865CEC(p, 0);
        func_09A6F4C0_game_task(p, 0, 0, 1);
        if (!flag) {
            p->unk414 = 0x28;
        } else {
            p->unk414 = 0x50;
        }
        break;
    case 1:
    default:
        if (--p->unk414 <= 0) {
            func_09A677F8_game_task(p, 0, 0xC, 0);
        }
        break;
    }
}
