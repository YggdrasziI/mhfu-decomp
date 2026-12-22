/* unit_089076B8: 0x089076B8-0x08907774 (ULES01213)
 *
 * Two scale factors in the current display list; end of the graphics library.
 * Bounds (hypothesis): 2 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_089076B8(float a, float b) {
    List *l = D_09A5E7B0.list;
    FloatWord x, y;
    x.f = a;
    y.f = b;
    OUT(l, (x.u >> 8) | 0x48000000);
    OUT(l, (y.u >> 8) | 0x49000000);
}

int func_089076FC(void) {
    if (D_09A5E7B0.init == 0) return 0x80000001;
    sceKernelDeleteEventFlag(D_09A5E780.event);
    sceGeUnsetCallback(D_09A5E7B0.cbid);
    D_09A5E780.event = -1;
    D_09A5E7B0.cbid = -1;
    D_09A5E7B0.list = 0;
    D_09A5E7B0.init = 0;
    return 0;
}
