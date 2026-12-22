/* unit_0890BB58: 0x0890BB58-0x0890BD68 (ULES01213)
 *
 * Copies the rows of a TIM2 image or colour table.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

void func_0890BB58(u8 *d, u8 *s, int w, int h, int type) {
    switch (type) {
    case 1: { /* 16 bits */
        int pitch, y, x;
        u8 *q;
        pitch = w * 2 + 15;
        pitch = ALIGN_INS(pitch, 4);
        for (y = 0; y < h; y++) {
            q = d;
            for (x = 0; x < w; x++) {
                q[0] = s[0];
                q[1] = s[1];
                s += 2;
                q += 2;
            }
            d += pitch;
        }
        break;
    }
    case 0:
        break;
    case 2: { /* 24 bits */
        int pitch, y, x;
        u8 *q;
        pitch = w * 4 + 15;
        pitch = ALIGN_INS(pitch, 4);
        for (y = 0; y < h; y++) {
            q = d;
            for (x = 0; x < w; x++) {
                q[0] = s[0];
                q[1] = s[1];
                q[2] = s[2];
                q[3] = 0xFF;
                s += 3;
                q += 4;
            }
            d += pitch;
        }
        break;
    }
    case 3: { /* 32 bits, alpha 0-128 to 0-255 */
        int pitch, y, x;
        u8 *q;
        pitch = w * 4 + 15;
        pitch = ALIGN_INS(pitch, 4);
        for (y = 0; y < h; y++) {
            q = d;
            for (x = 0; x < w; x++) {
                int v = s[3] * 255 / 128;
                q[0] = s[0];
                q[1] = s[1];
                q[2] = s[2];
                if (v >= 256) v = 255;
                q[3] = v;
                s += 4;
                q += 4;
            }
            d += pitch;
        }
        break;
    }
    case 4: { /* 4 bits */
        int pitch, y, x;
        u8 *q;
        w = (w + 1) / 2;
        pitch = w + 15;
        pitch = ALIGN_INS(pitch, 4);
        for (y = 0; y < h; y++) {
            q = d;
            for (x = 0; x < w; x++) {
                *q++ = *s++;
            }
            d += pitch;
        }
        break;
    }
    case 5: { /* 8 bits */
        int pitch, y, x;
        u8 *q;
        pitch = w + 15;
        pitch = ALIGN_INS(pitch, 4);
        for (y = 0; y < h; y++) {
            q = d;
            for (x = 0; x < w; x++) {
                *q++ = *s++;
            }
            d += pitch;
        }
        break;
    }
    }
}
