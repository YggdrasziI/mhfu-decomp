/* unit_0890ACD0: 0x0890ACD0-0x0890AD50 (ULES01213)
 *
 * Copies the rows of an image of one byte a pixel, from the last to the first (h negative: from the first to the last).
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 *
 * NonMatching: other instructions. Same behaviour on random inputs.
 */

#include "unk_image.h"

void func_0890ACD0(u8 *d, u8 *s, int w, int h) {
    int sp;
    u32 dp;
    u8 *t;
    int y;
    dp = (w + 15) & ~15;
    sp = (w + 3) & ~3;
    t = d;
    t += dp * (h - 1);
    if (h < 0) {
        h = -h;
        dp = -dp;
        t = d;
    }
    for (y = 0; y < h; y++) {
        u8 *a = t;
        u8 *b = s;
        int i;
        for (i = 0; i < w; i++) {
            *a++ = *b++;
        }
        s += sp;
        t -= dp;
    }
}
