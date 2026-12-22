/* unit_08907898: 0x08907898-0x0890797C (ULES01213)
 *
 * Display on or off; display buffer of the five display lists.
 * Bounds (hypothesis): 2 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

int func_08907898(int on) {
    int old;
    if (on == 0) sceDisplaySetFrameBuf(0, 0, D_09A5E7B0.psm, 1);
    else sceDisplaySetFrameBuf(D_09A5E7B0.edram + D_09A5E7B0.disp, D_09A5E7B0.fbw, D_09A5E7B0.psm, 1);
    old = D_09A5E7B0.display;
    D_09A5E7B0.display = on;
    return old;
}

void func_08907908(int w, int h, u32 disp, int fbw) {
    Ctx *g = &D_09A5E7B0;
    List *l;
    int i;
    func_08907250(g->psm, w, h, disp, fbw);
    for (l = g->lists, i = 0; i < 5; i++, l++) {
        int a = g->psm, b = g->width, c = g->height;
        l->psm = a;
        l->width = b;
        l->height = c;
    }
}
