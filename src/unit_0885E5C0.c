/* unit_0885E5C0: 0x0885E5C0-0x0885E664 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"

/* func_0885E5C0: when func_0885E244(arg0, arg1) holds, sets (arg2 == 0) or
 * clears (arg2 != 0) bit 0x80 of the u16 at D_089CC438 + 0x4A0 + 0xAC +
 * arg1 * 12; setting it also clears bit 0x20.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

extern u8 func_0885E244(Unk08A62C54 *arg0, s16 arg1);

void func_0885E5C0(Unk08A62C54 *arg0, s16 arg1, s32 arg2) {
    Unk089CC438_4A0 *t = &D_089CC438->unk4A0;

    if (func_0885E244(arg0, arg1) != 0) {
        if (arg2 == 0) {
            t->unkA8[arg1].unk4 |= 0x80;
            t->unkA8[arg1].unk4 &= ~0x20;
        } else {
            t->unkA8[arg1].unk4 &= ~0x80;
        }
    }
}
