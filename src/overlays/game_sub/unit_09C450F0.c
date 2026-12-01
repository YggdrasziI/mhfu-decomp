/* unit_09C450F0: 0x09C450F0-0x09C45100, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C450F0_game_sub.
 * Tests whether a byte value lies in [26, 30].
 */

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

s32 func_09C450F0_game_sub(u8 x) {
    return (u32)(x - 26) < 5;
}
