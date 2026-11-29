/* unit_09C1C0F0: 0x09C1C0F0-0x09C1C108, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C0F0_game_sub.
 */

typedef int s32;

void func_09C1C0F0_game_sub(char *p, s32 n)
{
    if (n < 8) {
        *(s32 *)(p + 0x6C) = n;
    }
}
