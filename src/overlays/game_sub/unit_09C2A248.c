/* unit_09C2A248: 0x09C2A248-0x09C2A410, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2A248_game_sub.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

void func_09C2A248_game_sub(void) {
    s32 i;
    s32 j;
    u16 *src;
    u16 v;
    u8 *t;

    for (i = 0; i < 32; i++) {
        *(u16 *)((char *)D_089CC438 + i * 4 + 0x390) = 0;
        *(u16 *)((char *)D_089CC438 + i * 4 + 0x392) = 0;
    }
    t = (u8 *)((char *)D_089CC438 + 0x6A238);
    src = (u16 *)(t + (t[4] - 1) * 16 + 0x58);
    for (j = 0; j < 8; j++) {
        v = src[j];
        if (v == 0) break;
        *(u16 *)((char *)D_089CC438 + j * 4 + 0x390) = v;
        *(u16 *)((char *)D_089CC438 + j * 4 + 0x392) = 1;
        src[j] = 0;
    }
}
