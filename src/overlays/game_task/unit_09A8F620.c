/* unit_09A8F620: 0x09A8F620-0x09A8F7F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8F620_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s8 D_09BB76B0_game_task[];
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09C9A5F0(u8, Unk09A652A0 *);
extern void func_09A908F0_game_task(char *);
extern void func_09C97020(Unk09A652A0 *, s32);
extern void func_09A908D8_game_task(char *);
extern void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A8F620_game_task(Unk09A652A0 *arg0)
{
    s8 lim;

    switch (arg0->unk1D5) {
    case 0:
        arg0->unk1D5 = arg0->unk1D5 + 1;
        func_08865CEC((UnkObj_A *)arg0, 0);
        arg0->unk410 &= ~8;
        *(s16 *)((char *)arg0 + 0x468) = 0;
        func_088D5C74((UnkObj_A *)arg0, 0x1A, 4, 0);
        func_09A6F4C0_game_task((UnkObj_A *)arg0, 0, 0, 1);
        arg0->unk414 = 300;
        arg0->unk1D6 = 0;
        arg0->unk1D7 = 5;
        arg0->unk442 = 0;
        arg0->unk440 = 0;
        if (arg0->unk424 & 0x40) {
            func_09C9A5F0(0, arg0);
        }
        func_09A908F0_game_task((char *)arg0);
        *(s16 *)((char *)arg0 + 0x320) = arg0->unk1F4;
        func_09C97020(arg0, 0);
        return;
    case 1:
    default:
        if (--arg0->unk414 <= 0) {
            arg0->unk1D6 = 0;
            arg0->unk1D7 = arg0->unk1D7 - 1;
            arg0->unk414 = 300;
        } else if (arg0->unk484 & 0xF0F300) {
            arg0->unk1D6 = arg0->unk1D6 + 1;
            lim = D_09BB76B0_game_task[arg0->unk1D7];
            if (func_088D6A1C((UnkObj_A *)arg0, 9) == 1) {
                lim = lim * 2;
            }
            if (arg0->unk1D6 >= lim) {
                arg0->unk1D6 = 0;
                arg0->unk1D7 = arg0->unk1D7 - 1;
                arg0->unk414 = 300;
            }
        }
        if (arg0->unk1D7 == 0) {
            func_09A908D8_game_task((char *)arg0);
            func_09A677F8_game_task((UnkObj_A *)arg0, 0, 6, 0);
        }
        break;
    }
}
