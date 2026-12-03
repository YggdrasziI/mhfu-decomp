/* unit_09CA5608: 0x09CA5608-0x09CA5660, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5608_game_sub.
 */

/* func_09CA5608_game_sub: returns 1 when every 0x60-byte record at 0x60 of p,
 * as many as the halfword of D_09CF5BA8_game_sub indexed by the byte at 0x24,
 * has 0xFF as its first byte; 0 otherwise. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern s16 D_09CF5BA8_game_sub[];

s32 func_09CA5608_game_sub(u8 *p)
{
    s16 n;
    u8 *e;
    s16 i;

    n = D_09CF5BA8_game_sub[p[0x24]];
    e = p + 0x60;
    for (i = 0; i < n; i++) {
        if (*e != 0xFF) {
            return 0;
        }
        e += 0x60;
    }
    return 1;
}
