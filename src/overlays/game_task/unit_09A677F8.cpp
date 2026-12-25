/* unit_09A677F8: 0x09A677F8-0x09A67910, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A677F8_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09A68600_game_task(Unk09A652A0 *arg0);
extern void func_09A8B2F0_game_task(UnkObj_A *arg0);
extern void func_09A68698_game_task(UnkObj_A *arg0);
extern void func_09A679D8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_09A67E30_game_task(UnkObj_A *arg0, s16 arg1, s32 arg2);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
void func_09A677F8_game_task(Unk09A652A0 *arg0, s32 arg1, s32 arg2, s32 arg3);
}

void func_09A677F8_game_task(Unk09A652A0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 flag;

    flag = arg1 & 0x80;
    func_09A68600_game_task((Unk09A652A0 *)arg0);
    func_09A8B2F0_game_task(arg0);
    if (arg0->unk29C == 0 && (u8)(arg0->unk440 >= 50) == 0) {
        arg0->unk614 |= 4;
    } else {
        arg0->unk614 &= ~4;
    }
    if ((arg1 & ~0x80) != 2) {
        func_09A68698_game_task(arg0);
        arg0->unk280 = 0;
    } else {
        arg0->unk280 = 2;
    }
    switch (arg0->unk280) {
    default:
        func_09A679D8_game_task(arg0, arg2, arg3, flag);
        break;
    case 2:
        func_09A67E30_game_task(arg0, arg2, arg3);
        break;
    case 0xF:
        break;
    }
    func_08865CEC(arg0, 0);
}
