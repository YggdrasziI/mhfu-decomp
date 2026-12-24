/* unit_09C2A410: 0x09C2A410-0x09C2A5DC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2A410_game_sub.
 */
#include "unk_game.h"

/* func_09C2A410_game_sub: clears the 32 halfword pairs at +0x390 of
 * D_089CC438, then moves up to six nonzero halfwords of the row selected by
 * the byte at +5 (minus one) of the table at D_089CC438 + 0x6A238 into them,
 * with a second halfword of 1, clearing each source. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

void func_09C2A410_game_sub(void) {
    s32 i;
    s32 j;
    u8 *t;
    u16 *src;
    u16 v;

    for (i = 0; i < 32; i++) {
        *(u16 *)((char *)D_089CC438 + 0x390 + i * 4) = 0;
        *(u16 *)((char *)D_089CC438 + 0x392 + i * 4) = 0;
    }
    t = (u8 *)((char *)D_089CC438 + 0x6A238);
    src = (u16 *)(t + (t[5] - 1) * 12 + 0x88);
    for (j = 0; j < 6; j++) {
        v = src[j];
        if (v == 0) break;
        *(u16 *)((char *)D_089CC438 + 0x390 + j * 4) = v;
        *(u16 *)((char *)D_089CC438 + 0x392 + j * 4) = 1;
        src[j] = 0;
    }
}
