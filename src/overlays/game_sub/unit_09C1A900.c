/* unit_09C1A900: 0x09C1A900-0x09C1A998, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A900_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09C1A900_game_sub: walks the six zero-terminated u16 lists of
 * D_089B1EBC and returns 0 as soon as func_0884FE80 rejects an entry
 * (0x290E entries are skipped), 1 otherwise. */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern u16 *D_089B1EBC[];
extern s32 func_0884FE80(Unk089CC438 *, u16);

s32 func_09C1A900_game_sub(Unk09CFB798 *arg0)
{
    s32 i;
    u16 *p;

    for (i = 0; i < 6; i++) {
        for (p = D_089B1EBC[i]; *p != 0; p++) {
            if (*p != 0x290E) {
                if ((u8)func_0884FE80(D_089CC438, *p) == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
