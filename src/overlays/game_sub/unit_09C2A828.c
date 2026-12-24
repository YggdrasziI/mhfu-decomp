/* unit_09C2A828: 0x09C2A828-0x09C2A9E8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2A828_game_sub.
 */
#include "unk_game.h"

/* func_09C2A828_game_sub: clears the 32 halfword pairs at D_089CC438 + 0x390,
 * then copies up to 8 pending entries from D_089CC438 + 0x6A360 into them
 * (halfword from +4, signed byte from +0x14), clearing the sources; stops
 * at the first zero halfword. */

#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

void func_09C2A828_game_sub(void) {
    s32 i;
    s32 j;
    char *src;
    u16 v;

    for (i = 0; i < 32; i++) {
        *(u16 *)((char *)D_089CC438 + 0x390 + i * 4) = 0;
        *(u16 *)((char *)D_089CC438 + 0x392 + i * 4) = 0;
    }
    src = (char *)D_089CC438 + 0x6A360;
    for (j = 0; j < 8; j++) {
        v = *(u16 *)(src + 4 + j * 2);
        if (v == 0) {
            break;
        }
        *(u16 *)((char *)D_089CC438 + 0x390 + j * 4) = v;
        *(s16 *)((char *)D_089CC438 + 0x392 + j * 4) = *(s8 *)(src + 0x14 + j);
        *(u16 *)(src + 4 + j * 2) = 0;
        *(s8 *)(src + 0x14 + j) = 0;
    }
}
