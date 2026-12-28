/* unit_09C1BFA0: 0x09C1BFA0-0x09C1BFE8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1BFA0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* unit_09C1BFA0: 0x09C1BFA0-0x09C1BFE8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1BFA0_game_sub.
 */

/* func_09C1BFA0_game_sub: counts the 5 records of 0x70 bytes at
 * D_089CC438 + 0x696F4 whose byte +0x8 equals 3. */

typedef int s32;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;

s32 func_09C1BFA0_game_sub(Unk09CFB898 *arg0)
{
    s32 n;
    s32 i;
    Unk089CC438_696F4 *p;

    p = &D_089CC438->unk4A0.unk69254;
    n = 0;
    for (i = 0; i < 5; i++) {
        if (p->unk8[0].unk0 == 3) {
            n++;
        }
        (char *)p += 0x70;
    }
    return n;
}
