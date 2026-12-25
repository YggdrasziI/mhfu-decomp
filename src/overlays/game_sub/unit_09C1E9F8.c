/* unit_09C1E9F8: 0x09C1E9F8-0x09C1EA80, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E9F8_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"

/* func_09C1E9F8_game_sub: draws a random value 0..191 until neither check
 * func_09C1EA80_game_sub nor func_09C1EB20_game_sub returns 1, returns it. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09C1EA80_game_sub(Unk09CFB898 *, u8);
extern s32 func_09C1EB20_game_sub(Unk09CFB898 *, u8);

u8 func_09C1E9F8_game_sub(Unk09CFB898 *a0)
{
    u8 k;

    do {
        k = func_088900C4(D_08A631A0, 1) % 192;
    } while ((u8)func_09C1EA80_game_sub(a0, k) == 1 || (u8)func_09C1EB20_game_sub(a0, k) == 1);
    return k;
}
