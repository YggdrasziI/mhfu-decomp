/* unit_09C7EF30: 0x09C7EF30-0x09C7EF70, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7EF30_game_sub.
 */
#include "unk_lists.h"
/* game_sub.ovl: func_09C7EF30_game_sub */

extern "C" {

int Unk089BDDF0::func_09C7EF30_game_sub(short arg1)
{
    switch (arg1 & 6) {
    case 0:
        return 0x111;
    case 2:
        return -0x110;
    case 4:
        return 0x89;
    case 6:
        return -0x88;
    }
    return 0;
}

}
