/* unit_09CA6768: 0x09CA6768-0x09CA67C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA6768_game_sub.
 */

/* func_09CA6768_game_sub: returns 0 if any 0x60-byte record from the third
 * one (at 0x60 of p), up to the halfword of D_09CF5BA8_game_sub indexed by
 * the byte at 0x24, has a first byte other than 0xFF; 1 otherwise. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern s16 D_09CF5BA8_game_sub[];

s32 func_09CA6768_game_sub(char *p)
{
    char *e;
    s16 i;
    s32 n;

    e = p + 0x120;
    n = D_09CF5BA8_game_sub[*(u8 *)(p + 0x24)];
    for (i = 2; i < n; i++, e += 0x60) {
        if (*(u8 *)e != 0xFF) {
            return 0;
        }
    }
    return 1;
}
