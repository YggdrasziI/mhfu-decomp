/* unit_09A7E5A8: 0x09A7E5A8-0x09A7E718, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7E5A8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern u8 func_08864348(char *, s32, f32);
extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);

void func_09A7E5A8_game_task(char *p) {
    f32 f;

    switch (*(u8 *)(p + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)p, 0x451, 0, 0);
        *(u8 *)(p + 0x280) = 2;
        *(u8 *)(p + 0x120C) = 1;
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 5.0f)) {
            *(f32 *)(p + 0x244) = -10.0f;
            *(s32 *)(p + 0x254) = 0xBF333333; /* -0.7f */
            *(u8 *)(p + 0x120C) = 2;
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09A75930_game_task((Unk09A652A0 *)p, 0x452, 0, 0);
            *(u8 *)(p + 0x120C) = 3;
        }
        break;
    case 3:
        f = *(f32 *)(p + 0x2CC);
        if (*(f32 *)(p + 0x204) <= f) {
            *(f32 *)(p + 0x204) = f;
            *(f32 *)(p + 0x244) = 0.0f;
            *(f32 *)(p + 0x254) = -5.0f;
            *(u8 *)(p + 0x280) = 0;
            func_09A75930_game_task((Unk09A652A0 *)p, 0x44D, 4, 0);
            *(u8 *)(p + 0x120C) = 4;
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09A75930_game_task((Unk09A652A0 *)p, 0x44F, 4, 0);
            *(u8 *)(p + 0x120C) = 5;
        }
        break;
    case 5:
    default:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09A77750_game_task((Unk09A652A0 *)p, 0x11);
        }
        break;
    }
}
