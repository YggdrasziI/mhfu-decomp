/* unit_09C1B8A0: 0x09C1B8A0-0x09C1B8C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B8A0_game_sub.
 */

/* func_09C1B8A0_game_sub: sets the byte +0x69936 of D_089CC438 to 1. */

typedef unsigned char u8;

extern char *D_089CC438;

void func_09C1B8A0_game_sub(void)
{
    *(u8 *)(D_089CC438 + 0x69936) = 1;
}
