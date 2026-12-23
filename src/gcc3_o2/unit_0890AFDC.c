/* unit_0890AFDC: 0x0890AFDC-0x0890B1E4 (ULES01213)
 *
 * Decodes the rows of an RLE4 BMP image (two pixels a byte, swapped).
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

extern void *memset(void *d, int c, u32 n);

/* Writes the pixel v at x, low half of the byte first. */
#define PIXEL(a, x, v) \
    if (!((x) & 1)) *(a) = (v); \
    else *(a)++ |= (v) << 4

void func_0890AFDC(u8 *d, u8 *s, int w, int h) {
    int pitch = (w + 1) / 2 + 15;
    int size, x, y;
    u8 *line, *a;
    pitch = ALIGN_INS(pitch, 4);
    line = d + pitch * (h - 1);
    size = pitch * h;
    if (h < 0) {
        line = d;
        h = -h;
        pitch = -pitch;
        size = -size;
    }
    memset(d, 0, size);
    x = 0;
    y = 0;
    a = line;
    while (y < h) {
        int n = *s++;
        int run = 1;
        if (n == 0) {
            n = *s++;
            if (n < 3) {
                if (n == 1) return; /* end of the image */
                if (n == 0) { /* end of the row */
                    a = line - pitch;
                    line = a;
                    y++;
                    x = 0;
                } else { /* move */
                    int dx = *s++;
                    int dy = *s++;
                    x += dx;
                    y += dy;
                    line -= pitch * dy;
                    a = line + x / 2;
                }
                continue;
            }
            run = 0;
        }
        n = __builtin_allegrex_min(n, w - x);
        if (run) {
            int i;
            for (i = 0; i < n; i++) {
                int v = *s;
                if (!(i & 1)) v >>= 4;
                v &= 0xF;
                PIXEL(a, x, v);
                x++;
            }
            s++;
        } else {
            int i;
            for (i = 0; i < n; i++) {
                int v = *s;
                if (!(i & 1)) v >>= 4;
                else s++;
                v &= 0xF;
                PIXEL(a, x, v);
                x++;
            }
            s += n & 1;
            s += ((n + 1) / 2) & 1;
        }
    }
}
