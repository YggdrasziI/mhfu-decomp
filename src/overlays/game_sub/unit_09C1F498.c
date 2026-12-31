/* unit_09C1F498: 0x09C1F498-0x09C1F5D8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F498_game_sub.
 */
#include "unk_main.h"
#include "unk_types_game_sub.h"
#include "unk_game.h"
/* func_09C1F498_game_sub: when the state byte at D_089CC438 + 0x6992C is 1,
 * draws +0x23A random values in 0..99 and counts in +0x23D..+0x240 which of
 * the three thresholds of the D_09CD0080_game_sub row they fall under, then
 * sets the state byte to 2. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09CD0040 D_09CD0040_game_sub[];
extern u8 D_09CD0080_game_sub[][9][4];

s32 func_09C1F498_game_sub(void)
{
    Unk089CC438_696F4 *p;
    u8 *row;
    s32 n;
    s32 j;
    u8 r;

    if (D_089CC438->unk4A0.unk69254.unk238 != 1) {
        return 0;
    }
    p = &D_089CC438->unk4A0.unk69254;
    row = D_09CD0080_game_sub[D_09CD0040_game_sub[p->unk239].unk1][p->unk23C - 1];
    p->unk23D[3] = 0;
    p->unk23D[2] = 0;
    p->unk23D[1] = 0;
    p->unk23D[0] = 0;
    for (n = p->unk23A; n > 0; n--) {
        r = func_088900C4(D_08A631A0, 1) % 100;
        for (j = 0; j < 3; j++) {
            if (r < row[j]) {
                break;
            }
            r -= row[j];
        }
        p->unk23D[j]++;
    }
    D_089CC438->unk4A0.unk69254.unk238 = 2;
    return 1;
}
