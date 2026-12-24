/* unit_08850868: 0x08850868-0x08850910 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between two functions still in assembly.
 * Its jump table (0x0893138C-0x089313A8) is linked from this unit.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

s32 func_08850868(Unk089CC438 *arg0, u16 arg1) {
    Unk089CC438_4A0 *p = &arg0->unk4A0;

    if (p->unkA8[arg1].unk0 == 0) {
        return 0;
    }
    switch (p->unkA8[arg1].unk1) {
    case 0:
        p->unk4020[1] = arg1;
        break;
    case 1:
        p->unk4020[2] = arg1;
        break;
    case 2:
        p->unk4020[3] = arg1;
        break;
    case 3:
        p->unk4020[4] = arg1;
        break;
    case 4:
        p->unk4020[5] = arg1;
        break;
    case 5:
    case 6:
        if (arg1 == 0xFFFF) {
            return 0;
        }
        p->unk4020[0] = arg1;
        break;
    default:
        return 0;
    }
    return 1;
}
