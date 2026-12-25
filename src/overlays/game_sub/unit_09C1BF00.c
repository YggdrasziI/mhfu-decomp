/* unit_09C1BF00: 0x09C1BF00-0x09C1BF80, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1BF00_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1BF00_game_sub: when a1 is below func_09C1B600_game_sub(a0),
 * copies the byte at D_089CC438 + 0x696FC + a1 * 0x70 to a0[2] and sets
 * that byte to 5.
 * func_09C1B600_game_sub is called with a0 (one argument it ignores): this
 * is what keeps the copy of a0 in the jal slot, after the copy of a1. */

typedef int s32;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern s32 func_09C1B600_game_sub(Unk09CFB898 *);

void func_09C1BF00_game_sub(Unk09CFB898 *a0, s32 a1)
{
    if (a1 < func_09C1B600_game_sub(a0)) {
        ((s8 *)a0)[2] = *(s8 *)((char *)(a1 * 0x70) + (s32)D_089CC438 + 0x696FC);
        *(s8 *)((char *)(a1 * 0x70) + (s32)D_089CC438 + 0x696FC) = 5;
    }
}
