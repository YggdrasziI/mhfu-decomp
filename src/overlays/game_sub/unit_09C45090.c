/* unit_09C45090: 0x09C45090-0x09C450E0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C45090_game_sub.
 */
/* func_09C45090_game_sub: true when either predicate on the object holds. */
typedef unsigned char u8;
typedef int s32;

extern s32 func_09C450E0_game_sub(void *a0);
extern s32 func_09C450F0_game_sub(void *a0);

s32 func_09C45090_game_sub(void *a0)
{
    if ((u8)func_09C450E0_game_sub(a0) == 1) {
        return 1;
    }
    return (u8)func_09C450F0_game_sub(a0) == 1;
}
