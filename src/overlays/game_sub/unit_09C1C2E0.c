/* unit_09C1C2E0: 0x09C1C2E0-0x09C1C360, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C2E0_game_sub.
 */

/* unit_09C1C2E0: 0x09C1C2E0-0x09C1C360, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C2E0_game_sub.
 */

/* func_09C1C2E0_game_sub: when idx is below func_09C1B600_game_sub(p)'s
 * count, clears bit `bit` of the byte at D_089CC438 + 0x6970A + idx * 0x70.
 * func_09C1B600_game_sub ignores its argument, but p is passed. */
typedef int s32;
typedef signed char s8;

extern char *D_089CC438;
extern s32 func_09C1B600_game_sub(s8 *);

void func_09C1C2E0_game_sub(s8 *p, s32 idx, s32 bit)
{
    if (idx < func_09C1B600_game_sub(p)) {
        (D_089CC438 + idx * 0x70)[0x6970A] &= (s8)~(1 << bit);
    }
}
