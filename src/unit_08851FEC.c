/* unit_08851FEC: 0x08851FEC-0x0885205C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern s32 func_0885187C(Unk089CC438 *, s32, s32);
extern u8 *D_089B65DC[];

s32 func_08851FEC(Unk089CC438 *arg0, s32 arg1) {
    u8 r = func_0885187C(arg0, arg1, 1);

    return D_089B65DC[*(u8 *)((char *)arg0 + arg1 * 140 + 0x40)][r];
}
