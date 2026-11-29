/* unit_09C1C020: 0x09C1C020-0x09C1C030, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C020_game_sub.
 */

/* func_09C1C020_game_sub: sets the byte +0x65 of a0 to 1 and clears the
 * word +0x68. */

typedef int s32;
typedef unsigned char u8;

void func_09C1C020_game_sub(char *a0)
{
    *(u8 *)(a0 + 0x65) = 1;
    *(s32 *)(a0 + 0x68) = 0;
}
