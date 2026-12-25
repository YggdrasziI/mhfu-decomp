/* unit_09C1A8B8: 0x09C1A8B8-0x09C1A900, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A8B8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1A8B8_game_sub: selects func_08854C5C or func_08854BEC on the
 * game state D_089CC438 by the byte flag a1, passing the byte a2. */

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern u8 func_08854C5C(Unk089CC438 *, u8);
extern u8 func_08854BEC(Unk089CC438 *, u8);

u8 func_09C1A8B8_game_sub(Unk09CFB798 *a0, u8 a1, s32 a2)
{
    if (a1 == 0) {
        return func_08854C5C(D_089CC438, a2);
    }
    return func_08854BEC(D_089CC438, a2);
}
