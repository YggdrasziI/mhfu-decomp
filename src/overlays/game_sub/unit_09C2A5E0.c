/* unit_09C2A5E0: 0x09C2A5E0-0x09C2A828, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2A5E0_game_sub.
 */
#include "unk_game.h"

/* func_09C2A5E0_game_sub: clears the 32 halfword pairs at +0x390 of
 * D_089CC438, counts how many of the three thresholds of
 * D_09CD3218_game_sub exceed a random draw & 0x1F, then sets that many
 * pairs to (0x306 or 0x307, 1). */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern char *D_08A631A0;
extern s8 D_09CD3218_game_sub[];
extern u16 func_088900C4(char *, s32);

void func_09C2A5E0_game_sub(void)
{
    s32 n;
    s32 i;
    s32 j;
    s32 k;
    s32 t;

    n = 0;
    for (i = 0; i < 32; i++) {
        *(s16 *)((char *)D_089CC438 + 0x390 + i * 4) = 0;
        *(s16 *)((char *)D_089CC438 + 0x392 + i * 4) = 0;
    }
    for (j = 0; j < 3; j++) {
        t = D_09CD3218_game_sub[j];
        if ((s8)(func_088900C4(D_08A631A0, 1) & 0x1F) < t) {
            n++;
        }
    }
    for (k = 0; k < n; k++) {
        if (k == 0) {
            *(s16 *)((char *)D_089CC438 + 0x390 + k * 4) = 0x306;
        } else if (func_088900C4(D_08A631A0, 1) % 100 < 60) {
            *(s16 *)((char *)D_089CC438 + 0x390 + k * 4) = 0x306;
        } else {
            *(s16 *)((char *)D_089CC438 + 0x390 + k * 4) = 0x307;
        }
        *(s16 *)((char *)D_089CC438 + 0x392 + k * 4) = 1;
    }
}
