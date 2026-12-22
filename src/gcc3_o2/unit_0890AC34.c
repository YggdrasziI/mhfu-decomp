/* unit_0890AC34: 0x0890AC34-0x0890ACD0 (ULES01213)
 *
 * Copies the rows of a 4-bit BMP image.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

/* 4 bits a pixel: swaps the two pixels of each byte. */
void func_0890AC34(u8 *d, u8 *s, int w, int h) {
    Size pitch, row;
    u8 *line;
    int y;
    w = (w + 1) / 2;
    pitch.i = w + 15;
    ALIGN(pitch, 4);
    row.i = w + 3;
    ALIGN(row, 2);
    line = d + pitch.i * (h - 1);
    if (h < 0) {
        line = d;
        h = -h;
        pitch.i = -pitch.i;
    }
    for (y = 0; y < h; y++) {
        u8 *b = s;
        u8 *a = line;
        int i;
        for (i = 0; i < w; i++) {
            int c = *b++;
            *a++ = (c << 4) | (c >> 4);
        }
        s += row.i;
        line -= pitch.i;
    }
}
