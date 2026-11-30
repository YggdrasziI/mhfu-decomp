/* unit_09C29688: 0x09C29688-0x09C296A8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C29688_game_sub.
 */

/* func_09C29688_game_sub: returns whether the byte +0x6A23F of
 * D_089CC438 is positive. */

typedef int s32;
typedef unsigned char u8;

extern char *D_089CC438;

s32 func_09C29688_game_sub(void)
{
    return *(u8 *)(D_089CC438 + 0x6A23F) > 0;
}
