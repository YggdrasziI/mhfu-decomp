/* unit_09B28E50: func_09B28E50_game_task, overlay game_task.ovl (ULES01213)
 * Returns whether the byte at +0x7D9 is non-zero.
 * Offsets are raw; bounds are a hypothesis.
 */

typedef int s32;
typedef unsigned char u8;

s32 func_09B28E50_game_task(char *p) {
    return *(u8 *)(p + 0x7D9) != 0;
}
