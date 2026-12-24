/* unit_089073F4: 0x089073F4-0x0890750C (ULES01213)
 *
 * Sets the draw buffer: its commands, the copies kept in every display list and in the
 * state, then default values for the depth buffer.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3 with
 * one changed pattern (decomp.toml [compiler.dirs."src/gcc3_ins"]).
 */

#include "unk_displist.h"

void func_089073F4(int psm, u32 addr, int fbw) {
    int i;
    List *l;
    u32 hi;
    u32 lo;

    if (D_09A5ECE8.d) {
        D_09A5ECE8.d(psm, addr, fbw);
    }
    l = D_09A5E7B0.list;
    hi = (addr >> 24) & 0xF;
    hi <<= 16;
    hi |= 0x9D000000;
    lo = (addr & 0xFFFFFF) | 0x9C000000;
    OUT(l, psm | 0xD2000000);
    OUT(l, hi | fbw);
    OUT(l, lo);
    for (i = 0; i < 5; i++) {
        List *p = &D_09A5E7B0.lists[i];
        int w = D_09A5E7B0.width;
        int h = D_09A5E7B0.height;
        p->psm = psm;
        p->width = w;
        p->height = h;
    }
    D_09A5E7B0.psm = psm;
    D_09A5E7B0.draw = addr;
    D_09A5E7B0.fbw = fbw;
    if (D_09A5E7B0.depth == 0 && D_09A5E7B0.height != 0) {
        D_09A5E7B0.depth = addr + D_09A5E7B0.height * fbw * 4;
    }
    if (D_09A5E7B0.zbw == 0) {
        D_09A5E7B0.zbw = fbw;
    }
}
