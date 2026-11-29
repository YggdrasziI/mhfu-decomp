/* unit_09C1F5D8: 0x09C1F5D8-0x09C1F628, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F5D8_game_sub.
 */

/* unit_09C1F5D8: 0x09C1F5D8-0x09C1F628, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F5D8_game_sub.
 */

/* func_09C1F5D8_game_sub: -1 unless the byte at D_089CC438 + 0x6992C is 1;
 * then the first byte of row (byte at + 0x6992D) of D_09CD0040_game_sub. */

typedef signed char s8;
typedef int s32;
typedef unsigned char u8;

extern char *D_089CC438;
extern s8 D_09CD0040_game_sub[][4];

s32 func_09C1F5D8_game_sub(void)
{
    char *p = D_089CC438;

    if (*(u8 *)(p + 0x6992C) != 1) {
        return -1;
    }
    return D_09CD0040_game_sub[*(u8 *)(p + 0x6992D)][0];
}
