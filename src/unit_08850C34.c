/* unit_08850C34: 0x08850C34-0x08850C9C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

/* 12-byte record; only the first two bytes are read here. */

/* Sub-object at arg0 + 0x4A0, records from its offset 0xA8. */

u8 func_08850C34(Unk089CC438 *arg0, u16 idx, u8 x, u8 y) {
    Unk089CC438_4A0 *p = &arg0->unk4A0;

    if (idx == 0xFFFF) {
        return 0;
    }
    if (p->unkA8[idx].unk0 != 0) {
        if (p->unkA8[idx].unk1 == x || p->unkA8[idx].unk1 == y) {
            goto found;
        }
    }
    return 0;
found:
    return 1;
}
