/* unit_09C1BE80: 0x09C1BE80-0x09C1BF00, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1BE80_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1BE80_game_sub: when idx is below func_09C1B600_game_sub()'s count,
 * copies the byte at D_089CC438 + 0x696FC + idx * 0x70 to p[2] and sets that
 * byte to 4. func_09C1B600_game_sub ignores its argument, but p is passed
 * (the original keeps it in a0 at the call). */
typedef int s32;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern s32 func_09C1B600_game_sub(Unk09CFB898 *);

void func_09C1BE80_game_sub(Unk09CFB898 *p, s32 idx)
{
    if (idx < func_09C1B600_game_sub(p)) {
        ((s8 *)p)[2] = *(s8 *)((char *)(idx * 0x70) + (s32)D_089CC438 + 0x696FC);
        *(s8 *)((char *)(idx * 0x70) + (s32)D_089CC438 + 0x696FC) = 4;
    }
}
