/* unit_088526F8: 0x088526F8-0x08852740 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

float func_088526F8(Unk089CC438 *unused) {
    return (float)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200) * 0.002f;
}
