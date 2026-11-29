/* unit_09C1C040: 0x09C1C040-0x09C1C048, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C040_game_sub.
 */

/* func_09C1C040_game_sub: returns the byte +0x65 of a0. */

typedef int s32;
typedef unsigned char u8;

u8 func_09C1C040_game_sub(char *a0)
{
    return *(u8 *)(a0 + 0x65);
}
