/* unit_0885E270: 0x0885E270-0x0885E2E4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"

/* func_0885E270: returns 0xFF when func_0885E244 refuses entry arg1, else
 * whether the u16 flags of 12-byte entry arg1 (table at D_089CC438 + 0x54C)
 * share a bit with arg2.
 * Needs #pragma opt_rebuildconditionals off (bnezl into the body, b to the
 * shared 0xFF); the loaded flags go in their own local first (and order).
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

extern u8 func_0885E244(Unk08A62C54 *arg0, s16 arg1);

#pragma opt_rebuildconditionals off

s32 func_0885E270(Unk08A62C54 *arg0, s16 arg1, s32 arg2) {
    Unk089CC438_4A0 *p = &D_089CC438->unk4A0;
    u16 v;

    if (func_0885E244(arg0, arg1) == 0) {
        return 0xFF;
    }
    v = p->unkA8[arg1].unk4;
    return (v & arg2) != 0;
}
