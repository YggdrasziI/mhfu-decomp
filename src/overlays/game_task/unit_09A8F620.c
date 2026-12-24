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
extern void func_09C9A5F0(u8, UnkObj_A *);
extern void func_09A908F0_game_task(char *);
extern void func_09C97020(char *, s32);
extern void func_09A908D8_game_task(char *);
extern void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A8F620_game_task(char *arg0)
{
    s8 lim;

    switch (*(u8 *)(arg0 + 0x1D5)) {
    case 0:
        *(u8 *)(arg0 + 0x1D5) = *(u8 *)(arg0 + 0x1D5) + 1;
        func_08865CEC((UnkObj_A *)arg0, 0);
        *(u32 *)(arg0 + 0x410) &= ~8;
        *(s16 *)(arg0 + 0x468) = 0;
        func_088D5C74((UnkObj_A *)arg0, 0x1A, 4, 0);
        func_09A6F4C0_game_task((UnkObj_A *)arg0, 0, 0, 1);
        *(s32 *)(arg0 + 0x414) = 300;
        *(u8 *)(arg0 + 0x1D6) = 0;
        *(u8 *)(arg0 + 0x1D7) = 5;
        *(s16 *)(arg0 + 0x442) = 0;
        *(s16 *)(arg0 + 0x440) = 0;
        if (*(u16 *)(arg0 + 0x424) & 0x40) {
            func_09C9A5F0(0, (UnkObj_A *)arg0);
        }
        func_09A908F0_game_task(arg0);
        *(s16 *)(arg0 + 0x320) = *(s32 *)(arg0 + 0x1F4);
        func_09C97020(arg0, 0);
        return;
    case 1:
    default:
        if (--*(s32 *)(arg0 + 0x414) <= 0) {
            *(u8 *)(arg0 + 0x1D6) = 0;
            *(u8 *)(arg0 + 0x1D7) = *(u8 *)(arg0 + 0x1D7) - 1;
            *(s32 *)(arg0 + 0x414) = 300;
        } else if (*(u32 *)(arg0 + 0x484) & 0xF0F300) {
            *(u8 *)(arg0 + 0x1D6) = *(u8 *)(arg0 + 0x1D6) + 1;
            lim = D_09BB76B0_game_task[*(u8 *)(arg0 + 0x1D7)];
            if (func_088D6A1C((UnkObj_A *)arg0, 9) == 1) {
                lim = lim * 2;
            }
            if (*(u8 *)(arg0 + 0x1D6) >= lim) {
                *(u8 *)(arg0 + 0x1D6) = 0;
                *(u8 *)(arg0 + 0x1D7) = *(u8 *)(arg0 + 0x1D7) - 1;
                *(s32 *)(arg0 + 0x414) = 300;
            }
        }
        if (*(u8 *)(arg0 + 0x1D7) == 0) {
            func_09A908D8_game_task(arg0);
            func_09A677F8_game_task((UnkObj_A *)arg0, 0, 6, 0);
        }
        break;
    }
}
