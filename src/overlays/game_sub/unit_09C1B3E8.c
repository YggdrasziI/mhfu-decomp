/* unit_09C1B3E8: 0x09C1B3E8-0x09C1B480, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B3E8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* unit_09C1B3E8: 0x09C1B3E8-0x09C1B47C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B3E8_game_sub.
 */

/* func_09C1B3E8_game_sub: maps the state word at D_089CC438 + 0x696F4
 * (cases 0-7) to a value derived from a1, a constant, or the result of
 * func_09C1B640_game_sub; 0 for other states. */

typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 func_09C1B640_game_sub(Unk09CFB898 *, s32);

s32 func_09C1B3E8_game_sub(Unk09CFB898 *a0, s32 a1)
{
    switch (D_089CC438->unk4A0.unk69254.unk0) {
    case 3:
        return a1 + 8;
    case 4:
        return 10;
    case 5:
        return 12;
    case 6:
        return a1 + 16;
    case 7:
        return a1 + 19;
    case 1:
        return func_09C1B640_game_sub(a0, a1);
    case 2:
        return 11;
    case 0:
        break;
    }
    return 0;
}
