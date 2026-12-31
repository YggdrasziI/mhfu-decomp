/* unit_08907250: 0x08907250-0x089073F4 (ULES01213)
 *
 * Display buffer of the graphics library: size and address, exchange of the two buffers.
 * Bounds (hypothesis): 2 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_08907250(int psm, int w, int h, u32 disp, int fbw) {
    if (D_09A5ECE8.c) D_09A5ECE8.c(psm, w, h, disp, fbw);
    D_09A5E7B0.width = w;
    D_09A5E7B0.height = h;
    D_09A5E7B0.disp = disp;
    D_09A5E7B0.psm = psm;
    if (D_09A5E7B0.fbw == 0) D_09A5E7B0.fbw = fbw;
    D_09A5E7B0.fbw = fbw;
    sceDisplaySetMode(0, D_09A5E7B0.width, D_09A5E7B0.height);
    if (D_09A5E7B0.display == 1) sceDisplaySetFrameBuf(D_09A5E7B0.edram + D_09A5E7B0.disp, fbw, psm, 1);
}

u32 func_0890732C(void) {
    u32 t;
    if (D_09A5ECE8.a) D_09A5ECE8.a();
    t = D_09A5E7B0.draw;
    D_09A5E7B0.draw = D_09A5E7B0.disp;
    D_09A5E7B0.disp = t;
    if (D_09A5E7B0.display == 1) sceDisplaySetFrameBuf(D_09A5E7B0.edram + t, D_09A5E7B0.fbw, D_09A5E7B0.psm, 0);
    if (D_09A5ECE8.b) D_09A5ECE8.b();
    if (D_09A5ECE8.d) D_09A5ECE8.d(D_09A5E7B0.psm, D_09A5E7B0.draw, D_09A5E7B0.fbw);
    return D_09A5E7B0.draw;
}
