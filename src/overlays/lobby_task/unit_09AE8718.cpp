/* unit_09AE8718: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8718_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;

/* -1: empty cell, 0: worn, 1: free. */
s32 Unk09B22D70_A888::func_09AE8718_lobby_task(u16 cell) {
    char *g = (char *)&D_089CC438->unk4A0;

    if (*(u8 *)(g + cell * 0xC + 0xA8) == 0) {
        return -1;
    }
    if (cell == *(u16 *)(g + 0x4022) || cell == *(u16 *)(g + 0x4024) || cell == *(u16 *)(g + 0x4026) ||
        cell == *(u16 *)(g + 0x4028) || cell == *(u16 *)(g + 0x402A) || cell == *(u16 *)(g + 0x4020)) {
        return 0;
    }
    return 1;
}

}
