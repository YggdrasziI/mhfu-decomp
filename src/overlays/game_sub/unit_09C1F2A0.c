/* unit_09C1F2A0: 0x09C1F2A0-0x09C1F368, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F2A0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* unit_09C1F2A0: 0x09C1F2A0-0x09C1F368, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F2A0_game_sub.
 */

/* func_09C1F2A0_game_sub: returns a rank 1-5 from a flag and four state tests.
 * The parameter is unused but its callers pass it. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19080_game_sub(s32, u16);

s32 func_09C1F2A0_game_sub(Unk09CFB898 *arg0) {
    s32 r;

    if (func_0884FB38(D_089CC438, 0x25) == 0) {
        r = 1;
    } else if ((u8)func_09C19080_game_sub((s32)D_09CFB798_game_sub, 6) == 1) {
        r = 5;
    } else if ((u8)func_09C19080_game_sub((s32)D_09CFB798_game_sub, 5) == 1) {
        r = 4;
    } else if ((u8)func_09C19080_game_sub((s32)D_09CFB798_game_sub, 3) == 1) {
        r = 3;
    } else if ((u8)func_09C19080_game_sub((s32)D_09CFB798_game_sub, 2) == 1) {
        r = 2;
    } else {
        r = 1;
    }
    return r;
}
