/* unit_09C1C030: 0x09C1C030-0x09C1C040, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C030_game_sub.
 */

/* func_09C1C030_game_sub: clears the byte +0x65 and the word +0x68 of a0. */

typedef int s32;
typedef unsigned char u8;

void func_09C1C030_game_sub(char *a0)
{
    *(u8 *)(a0 + 0x65) = 0;
    *(s32 *)(a0 + 0x68) = 0;
}
