/* unit_0890AD50: 0x0890AD50-0x0890AFDC (ULES01213)
 *
 * Copies the rows of a 16-, 24- or 32-bit BMP image.
 * Bounds (hypothesis): 4 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

/* 15 bits a pixel: swaps red and blue, sets the alpha bit. */
void func_0890AD50(u16 *d, u16 *s, int w, int h) {
    Size pitch, row;
    u16 *line;
    int y;
    pitch.i = w + 7;
    ALIGN_USE(pitch, 3);
    row.i = w + 1;
    row.i = ALIGN_INS(row.i, 1);
    line = d + pitch.i * (h - 1);
    if (h < 0) {
        line = d;
        h = -h;
        pitch.i = -pitch.i;
    }
    for (y = 0; y < h; y++) {
        u16 *b = s;
        u16 *a = line;
        int i;
        for (i = 0; i < w; i++) {
            int c = *b++;
            int g = c & 0x3E0;
            int r = (c >> 10) & 0x1F;
            g |= r;
            c &= 0x1F;
            c <<= 10;
            *a++ = g | c | 0x8000;
        }
        s += row.i;
        line -= pitch.i;
    }
}

/* 16 bits a pixel (5, 6, 5): swaps red and blue. */
void func_0890ADFC(u16 *d, u16 *s, int w, int h) {
    Size pitch, row;
    u16 *line;
    int y;
    pitch.i = w + 7;
    ALIGN_USE(pitch, 3);
    row.i = w + 1;
    row.i = ALIGN_INS(row.i, 1);
    line = d + pitch.i * (h - 1);
    if (h < 0) {
        line = d;
        h = -h;
        pitch.i = -pitch.i;
    }
    for (y = 0; y < h; y++) {
        u16 *b = s;
        u16 *a = line;
        int i;
        for (i = 0; i < w; i++) {
            u32 c = *b++;
            int g = c & 0x7E0;
            int r = c >> 11;
            r |= g;
            c &= 0x1F;
            c <<= 11;
            *a++ = r | c;
        }
        s += row.i;
        line -= pitch.i;
    }
}

/* 24 bits a pixel to 32. */
void func_0890AEA0(u8 *d, u8 *s, int w, int h) {
    Size pitch, row;
    u8 *line;
    int y;
    pitch.i = w * 4 + 15;
    ALIGN(pitch, 4);
    row.i = w * 3 + 3;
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
            a[0] = b[2];
            a[1] = b[1];
            a[2] = b[0];
            a[3] = 0xFF;
            b += 3;
            a += 4;
        }
        s += row.i;
        line -= pitch.i;
    }
}

/* 32 bits a pixel, also the colour tables. */
void func_0890AF44(u8 *d, u8 *s, int w, int h, int alpha) {
    Size pitch, row;
    u8 *line;
    int y;
    row.i = w * 4;
    pitch.i = w * 4 + 15;
    ALIGN_USE(pitch, 4);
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
            a[0] = b[2];
            a[1] = b[1];
            a[2] = b[0];
            a[3] = b[3] | alpha;
            b += 4;
            a += 4;
        }
        s += row.i;
        line -= pitch.i;
    }
}
