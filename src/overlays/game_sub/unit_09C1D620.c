/* unit_09C1D620: 0x09C1D620-0x09C1D7C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1D620_game_sub.
 */

/* func_09C1D620_game_sub (overlay game_sub, ULES01213)
 *
 * Reads two bytes of the 16-byte row p[0x80] of D_09CCF9D0_game_sub at the
 * column indices p[0x74] and p[0x78], orders them (lo, hi), sums 7 - i for
 * i < lo into p[0xD0] (unrolled by the speed setting), adds hi - lo, then
 * returns the sign of the s8 at D_09CCFA31_game_sub[p[0x80] * 0xA8 +
 * p[0xD0] * 6].
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef int s32;
typedef unsigned char u8;

extern u8 D_09CCF9D0_game_sub[];
extern s8 D_09CCFA31_game_sub[];

s32 func_09C1D620_game_sub(char *p)
{
    u8 *row;
    s32 i;
    s32 hi;
    s32 lo;
    s32 a;
    s32 b;
    s32 v;

    row = D_09CCF9D0_game_sub + *(s32 *)(p + 0x80) * 16;
    a = row[*(s32 *)(p + 0x74)];
    b = row[*(s32 *)(p + 0x78)];
    hi = b;
    lo = a;
    if (b < a) { hi = a; lo = b; }
    *(s32 *)(p + 0xD0) = 0;
    for (i = 0; i < lo; i++) {
        *(s32 *)(p + 0xD0) += 7 - i;
        hi--;
    }
    *(s32 *)(p + 0xD0) += hi;
    v = D_09CCFA31_game_sub[*(s32 *)(p + 0x80) * 0xA8 + *(s32 *)(p + 0xD0) * 6];
    if (v > 0) return 1;
    return -(v < 0);
}
