/* unit_09C450E0: 0x09C450E0-0x09C450F0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C450E0_game_sub.
 * Returns whether a byte value lies in [0x16, 0x19].
 */

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

s32 func_09C450E0_game_sub(u8 id) {
    return (u32)(id - 0x16) < 4;
}
