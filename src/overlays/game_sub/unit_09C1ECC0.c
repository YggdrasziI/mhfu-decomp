/* unit_09C1ECC0: 0x09C1ECC0-0x09C1EDB8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1ECC0_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"

/* func_09C1ECC0_game_sub: picks a small random value; its range depends on
 * two flags of D_09CFB798_game_sub. */

typedef signed char s8;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09CFB798 *D_09CFB798_game_sub;
extern u8 func_09C19080_game_sub(Unk09CFB798 *, u16);
extern u8 func_09C19580_game_sub(Unk09CFB798 *, u16);

s8 func_09C1ECC0_game_sub(Unk09CFB898 *arg0)
{
    if (func_09C19080_game_sub(D_09CFB798_game_sub, 8) == 1 ||
        func_09C19580_game_sub(D_09CFB798_game_sub, 0x69) == 1) {
        return func_088900C4(D_08A631A0, 1) % 2 + 2;
    }
    if (func_09C19080_game_sub(D_09CFB798_game_sub, 5) == 1) {
        return func_088900C4(D_08A631A0, 1) % 3 + 1;
    }
    return func_088900C4(D_08A631A0, 1) % 2 + 1;
}
