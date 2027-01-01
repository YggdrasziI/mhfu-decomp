/* unit_08813E90: 0x08813E90-0x08813F04 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_08813E70 and unit_08813F04.
 * Its jump table (0x08910928-0x08910968) is linked from this unit.
 */
#include "unk_camera.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

s32 func_08813E90(Unk089CBBE4 *arg0) {
    u8 *p;

    if (D_089CC438->unk422 == 1) {
        return 1;
    }
    p = (u8 *)&arg0->unkB0[5].unkA0;
    if (arg0->unkB0[5].unkA0.view5.unk9A != 0) {
        return 1;
    }
    switch (((Unk089CBBE4_B0_A0_5 *)p)->unk4E) {
    case 3:
    case 4:
    case 5:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
        return 1;
    case 6:
    case 7:
    case 8:
    case 9:
    default:
        return 0;
    }
}
