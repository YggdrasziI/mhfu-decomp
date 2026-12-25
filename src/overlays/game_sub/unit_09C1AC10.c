/* unit_09C1AC10: 0x09C1AC10-0x09C1AC68, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AC10_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1AC10_game_sub: returns 1 when func_09C19580_game_sub(a0, 0x14)
 * and func_0884FE80(D_089CC438, 0x2905) both return 1, else 0. */

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern s32 func_09C19580_game_sub(Unk09CFB798 *, unsigned short);
extern s32 func_0884FE80(Unk089CC438 *, unsigned short);

s32 func_09C1AC10_game_sub(Unk09CFB798 *a0)
{
    if ((u8)func_09C19580_game_sub(a0, 0x14) == 1) {
        if ((u8)func_0884FE80(D_089CC438, 0x2905) == 1) {
            return 1;
        }
    }
    return 0;
}
