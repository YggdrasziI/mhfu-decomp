/* unit_0885AFF8: 0x0885AFF8-0x0885B048 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

s32 func_0885AFF8(Unk08A62C50 *arg0, s16 arg1) {
    Unk089CC438_4A0 *base = &D_089CC438->unk4A0;
    u16 *p;

    if (arg1 >= 24) {
        return 2;
    }
    p = (u16 *)((char *)(arg1 * 4) + (s32)base + 0x3F28);
    p[1] = 0;
    if (*p == 0) {
        return 0;
    }
    *p = 0;
    return 1;
}
