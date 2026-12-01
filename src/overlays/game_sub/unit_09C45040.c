/* unit_09C45040: 0x09C45040-0x09C4508C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C45040_game_sub.
 */

typedef unsigned char u8;
typedef signed char s8;

u8 func_09C45040_game_sub(char *a, char *b) {
    u8 f = b[0xA];
    u8 r = 0;

    if ((f & 3) && *(s8 *)(a + 0x635) > 0) {
        r |= 1;
    }
    if ((f & 0xC) && *(s8 *)(a + 0x634) > 0) {
        r |= 2;
    }
    return r;
}
