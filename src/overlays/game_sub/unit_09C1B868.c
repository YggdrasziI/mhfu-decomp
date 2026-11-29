/* unit_09C1B868: 0x09C1B868-0x09C1B888, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B868_game_sub.
 */

/* func_09C1B868_game_sub: returns 1 when the word +0x696F4 of D_089CC438 is
 * not zero. */

typedef int s32;

extern char *D_089CC438;

s32 func_09C1B868_game_sub(s32 a0)
{
    return *(s32 *)(D_089CC438 + 0x696F4) != 0;
}
