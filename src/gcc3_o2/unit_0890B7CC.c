/* unit_0890B7CC: 0x0890B7CC-0x0890B918 (ULES01213)
 *
 * Converts n pixels of a TGA image (8, 16, 24 or 32 bits; the last two become 32 bits).
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

/* repeat: the same source pixel n times. */
void func_0890B7CC(u8 *d, u8 *s, int n, int bytes, u8 repeat) {
    int step = repeat ? 0 : bytes;
    int i;
    switch (bytes) {
    case 1:
        for (i = 0; i < n; i++) {
            *d++ = s[0];
            s += step;
        }
        break;
    case 2: {
        u16 *q = (u16 *)d;
        for (i = 0; i < n; i++) {
            u16 c = s[0] | (s[1] << 8);
            int r = (c >> 10) & 0x1F;
            int b = c & 0x1F;
            *q++ = (c & 0x83E0) | r | (b << 10) | 0x8000;
            s += step;
        }
        break;
    }
    case 3:
        for (i = 0; i < n; i++) {
            d[0] = s[2];
            d[1] = s[1];
            d[2] = s[0];
            d[3] = 0xFF;
            d += 4;
            s += step;
        }
        break;
    case 4:
        for (i = 0; i < n; i++) {
            d[0] = s[2];
            d[1] = s[1];
            d[2] = s[0];
            d[3] = s[3];
            d += 4;
            s += step;
        }
        break;
    }
}
