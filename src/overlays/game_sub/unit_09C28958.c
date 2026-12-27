/* unit_09C28958: 0x09C28958-0x09C289EC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C28958_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C28958_game_sub (game_sub.ovl, ULES01213), 0x09C28958-0x09C289EC.
 * Searches the 0x60 records of 0x1078 bytes at +0x4A58 of D_089CC438 for
 * the one whose 8 bytes at +0x248 equal those at +0x60 of a1; returns its
 * address, or 0. a0 is unused.
 */

typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern s32 memcmp(void *, void *, s32);

Unk089CC438_4A58 *func_09C28958_game_sub(Unk09CFBBC8 *arg0, Unk089CC438_696FC *arg1)
{
    u32 i;

    i = 0;
    do {
        if (memcmp(D_089CC438->unk4A0.unk45B8[i].unk248, &arg1->unk60, 8) == 0) {
            return &D_089CC438->unk4A0.unk45B8[i];
        }
        i++;
    } while (i < 0x60);
    return 0;
}
