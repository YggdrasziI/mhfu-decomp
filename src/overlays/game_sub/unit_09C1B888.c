/* unit_09C1B888: 0x09C1B888-0x09C1B8A0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B888_game_sub.
 */

/* func_09C1B888_game_sub: returns the byte +0x69936 of D_089CC438. */

typedef int s32;
typedef unsigned char u8;

extern char *D_089CC438;

s32 func_09C1B888_game_sub(s32 a0)
{
    return *(u8 *)(D_089CC438 + 0x69936);
}
