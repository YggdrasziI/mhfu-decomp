/* unit_09C2B9A8: 0x09C2B9A8-0x09C2B9B0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2B9A8_game_sub.
 */

typedef unsigned char u8;

/* func_09C2B9A8_game_sub: stores byte v at offset 5 of the record at p. */
void func_09C2B9A8_game_sub(u8 *p, u8 v) {
    p[5] = v;
}
