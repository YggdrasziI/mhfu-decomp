/* unit_09C1CAF0: 0x09C1CAF0-0x09C1CB38, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1CAF0_game_sub.
 */

typedef int s32;

extern s32 func_09C1BFA0_game_sub(char *);

void func_09C1CAF0_game_sub(char *a0)
{
    *(s32 *)(a0 + 0x70) = 0;
    *(s32 *)(a0 + 0x74) = -1;
    *(s32 *)(a0 + 0x78) = -1;
    *(s32 *)(a0 + 0x7C) = 0;
    *(s32 *)(a0 + 0x80) = 0;
    *(s32 *)(a0 + 0x84) = 0;
    *(s32 *)(a0 + 0x80) = func_09C1BFA0_game_sub(a0) - 1;
}
