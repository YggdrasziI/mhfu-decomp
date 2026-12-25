/* unit_09C1B318: 0x09C1B318-0x09C1B3A0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B318_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1B318_game_sub: maps the state word at D_089CC438 + 0x696F4 to a
 * small code; state 1 asks func_09C1B600_game_sub. */

typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 func_09C1B600_game_sub(Unk09CFB898 *);

s32 func_09C1B318_game_sub(Unk09CFB898 *a0)
{
    switch (D_089CC438->unk4A0.unk69254.unk0) {
    case 3:
        return 2;
    case 4:
    case 5:
        return 1;
    case 6:
    case 7:
        return 3;
    case 1:
        return func_09C1B600_game_sub(a0);
    case 2:
        return 1;
    case 0:
        break;
    }
    return 0;
}
