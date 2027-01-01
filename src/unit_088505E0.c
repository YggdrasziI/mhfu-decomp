/* unit_088505E0: 0x088505E0-0x08850618 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;

void func_088505E0(Unk089CC438 *arg0, s32 arg1) {
    ((u32 *)((char *)&arg0->unk6ADE8))[arg1 >> 5] |= 1 << (arg1 & 0x1F);
}
