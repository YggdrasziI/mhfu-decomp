/* unit_09C1ACB8: 0x09C1ACB8-0x09C1ACC8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1ACB8_game_sub.
 */

/* game_sub.ovl: stores its argument in a global and returns it. */

typedef int s32;

extern s32 D_09CFB898_game_sub;

s32 func_09C1ACB8_game_sub(s32 a0) {
    D_09CFB898_game_sub = a0;
    return a0;
}
