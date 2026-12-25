/* unit_09C1E820: 0x09C1E820-0x09C1E8C8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E820_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1E820_game_sub (overlay game_sub, ULES01213)
 *
 * When one of the low three flag bits at D_089CC438 + 0x6ADF8 is set, clears
 * the 0x70-byte record at D_089CC438 + 0x4A0 + 0x694A8 and passes it to
 * func_09C1E8C8_game_sub(arg0, rec, 1).
 */

typedef int s32;

extern Unk089CC438 *D_089CC438;
extern void memset(void *, s32, s32);
extern void func_09C1E8C8_game_sub(Unk09CFB898 *, char *, s32);

void func_09C1E820_game_sub(Unk09CFB898 *arg0)
{
    Unk089CC438_4A0 *base;
    s32 flags;

    base = &D_089CC438->unk4A0;
    flags = D_089CC438->unk6ADF8;
    if ((s32)((flags & 1) != 0) == 1 || (s32)((flags & 2) != 0) == 1 ||
        (s32)((flags & 4) != 0) == 1) {
        memset((char *)&base->unk694A8, 0, 0x70);
        func_09C1E8C8_game_sub(arg0, (char *)&base->unk694A8, 1);
    }
}
