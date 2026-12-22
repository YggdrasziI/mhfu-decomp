/* unit_089086D0: 0x089086D0-0x089087EC (ULES01213)
 *
 * Settings written to a display list given by the caller.
 * Bounds (hypothesis): 4 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_089086D0(List *l, int a) {
    if (a == 0) OUT(l, 0x9B000001);
    else OUT(l, 0x9B000000);
}

void func_089086FC(List *l, int a, int b, int c, int d) {
    OUT(l, ((b << 16) | (c << 8) | d) | 0xC2000000);
    OUT(l, a | 0xC3000000);
    OUT(l, 0xCB000000);
}

void func_08908740(List *l, int x, int y, int w, int h) {
    int x1 = x + w - 1, y1 = y + h - 1;
    l->sx0 = x;
    l->sy0 = y;
    l->sx1 = x1;
    l->sy1 = y1;
    if (l->scissor) {
        OUT(l, ((y << 10) | x) | 0xD4000000);
        OUT(l, ((y1 << 10) | x1) | 0xD5000000);
        OUT(l, 0x15000000);
        OUT(l, ((y1 << 10) | x1) | 0x16000000);
    }
}

void func_089087C0(List *l, int a) {
    if (a == 0) OUT(l, 0x50000000);
    else OUT(l, 0x50000001);
}
