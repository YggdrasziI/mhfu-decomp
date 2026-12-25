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

void *func_09C28958_game_sub(Unk09CFBBC8 *arg0, char *arg1)
{
    u32 i;
    s32 off;

    i = 0;
    off = 0;
    do {
        if (memcmp((char *)&D_089CC438->unk4A0.unk45B8[0].unk248[off], arg1 + 0x60, 8) == 0) {
            return (char *)&D_089CC438->unk4A0.unk45B8[i];
        }
        i++;
        off += 0x1078;
    } while (i < 0x60);
    return 0;
}
