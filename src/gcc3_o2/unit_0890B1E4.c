/* unit_0890B1E4: 0x0890B1E4-0x0890B35C (ULES01213)
 *
 * Unpacks an 8-bit BMP image (RLE8).
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

extern void *memset(void *d, int c, u32 n);

void func_0890B1E4(u8 *d, u8 *s, int w, int h) {
    int pitch, x, y, n, repeat, dy, i, size;
    u8 *line, *a;
    pitch = w + 15;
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
        n = *s++;
        repeat = 1;
        if (n == 0) {
            n = *s++;
            if (n < 3) {
                if (n == 1) return; /* end of the image */
                if (n == 0) {       /* end of the row */
                    line -= pitch;
                    a = line;
                    y++;
                    x = 0;
                } else {            /* moves right and up */
                    x += *s++;
                    dy = *s++;
                    y += dy;
                    line -= pitch * dy;
                    a = line + x;
                }
                continue;
            }
            repeat = 0;
        }
        n = n > w - x ? w - x : n;
        if (repeat) {
            for (i = 0; i < n; i++) *a++ = *s;
            s++;
        } else {
            for (i = 0; i < n; i++) *a++ = *s++;
            s += n & 1;
        }
        x += n;
    }
}
