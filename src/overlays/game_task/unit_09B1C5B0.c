/* unit_09B1C5B0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1C5B0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u8 func_08864408(f32, char *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, s32 *);
extern void func_09B16F60_game_task(UnkObj_A *, s32, s32);

/* func_09B1C5B0_game_task (game_task.ovl, ULES01213): sets the byte at
 * 0x4B4 to 5, then a three-state step on the byte at 0x1D5: set-up, a
 * motion step clamping the floats at 0x244 / 0x248, and a wait on the
 * flag at 0xBC before func_09B16F60_game_task.
 */
void func_09B1C5B0_game_task(char *o)
{
    char *w;

    *(u8 *)(o + 0x4B4) = 5;
    w = o + 0x790;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u32 *)(o + 0x410) &= ~2;
        func_09AC5228_game_task((UnkObj_A *)o, 3, 0, 0);
        func_08865E40((UnkObj_A *)o);
        *(s32 *)(o + 0x244) = 0x428C0000;
        *(s32 *)(o + 0x248) = 0x42480000;
        *(s32 *)(o + 0x254) = 0xC0800000;
        *(s32 *)(o + 0x258) = 0xBF800000;
        *(s32 *)(w + 0x20) = 0;
        *(s32 *)(w + 0x28) = 0;
        break;
    case 1:
        if (func_08864408(10.0f, o + 0x80, 0)) {
            *(u8 *)(o + 0x280) = 2;
            *(s32 *)(w + 0x24) = *(s32 *)(o + 0x1F4);
            func_09AC8DE0_game_task((UnkObj_A *)o, (s32 *)(w + 0x20));
        }
        if (*(f32 *)(o + 0x244) < -50.0f) {
            *(f32 *)(o + 0x244) = -50.0f;
            *(s32 *)(o + 0x254) = 0;
        }
        if (*(f32 *)(o + 0x248) < 20.0f) {
            *(f32 *)(o + 0x248) = 20.0f;
            *(s32 *)(o + 0x258) = 0;
        }
        if (*(f32 *)(o + 0x244) < 0.0f && *(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            func_09AC5228_game_task((UnkObj_A *)o, 5, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x4B4) = 0;
            func_09B16F60_game_task((UnkObj_A *)o, 0, 0);
        }
        break;
    }
}
