/* unit_09C1DD40: 0x09C1DD40-0x09C1DD50, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1DD40_game_sub.
 */

/* func_09C1DD40_game_sub (overlay game_sub, ULES01213)
 *
 * Returns the byte at offset 0xD8 + i of p.
 */

typedef int s32;
typedef unsigned char u8;

u8 func_09C1DD40_game_sub(char *p, s32 i)
{
    return (p + i)[0xD8];
}
