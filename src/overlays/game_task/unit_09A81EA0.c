/* unit_09A81EA0: 0x09A81EA0-0x09A81FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A81EA0_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09A75930_game_task(char *, s32, s32, s32);
extern void func_09A77750_game_task(char *, u8);
extern void func_09A908D8_game_task(char *);
extern void func_09C97120(UnkObj_A *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09A81EA0_game_task(char *arg0)
{
    switch (*(u8 *)(arg0 + 0x120C)) {
    case 0:
        func_09A75930_game_task(arg0, 0x42B, 4, 0);
        *(u8 *)(arg0 + 0x1D7) = 5;
        *(s16 *)(arg0 + 0x442) = 0;
        *(s16 *)(arg0 + 0x440) = 0;
        *(u8 *)(arg0 + 0x280) = 3;
        *(u8 *)(arg0 + 0x120C) = 1;
        *(s16 *)(arg0 + 0x15FC) = 0x3C;
        func_09C97120((UnkObj_A *)arg0, 3, 10, 70.0f, 1.0f, 0x3C);
        break;
    case 1:
        if (--*(s16 *)(arg0 + 0x15FC) <= 0) {
            *(u8 *)(arg0 + 0x1D7) -= 1;
            *(s16 *)(arg0 + 0x15FC) = 0x3C;
        }
        if (*(u8 *)(arg0 + 0x1D7) == 0) {
            func_09A908D8_game_task(arg0);
            func_09A75930_game_task(arg0, 0x427, 4, 0);
            *(u8 *)(arg0 + 0x120C) = 2;
        }
        break;
    case 2:
    default:
        if ((s32)((*(u16 *)(arg0 + 0xBC) & 1) != 0) == 0) {
            func_09A77750_game_task(arg0, 0x11);
        }
        break;
    }
}
