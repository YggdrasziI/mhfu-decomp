/* unit_08907B64: 0x08907B64-0x08907C44 (ULES01213)
 *
 * A field and a mode of the current display list, and the viewport.
 * Bounds (hypothesis): 3 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_08907B64(int a) {
    D_09A5E7B0.list->unkD4 = a;
}

void func_08907B74(int a) {
    func_08908244(D_09A5E7B0.list, a);
}

void func_08907B9C(int x, int y, int w, int h) {
    List *l = D_09A5E7B0.list;
    FloatWord a, b, c, d;
    a.f = w / 2;
    b.f = -h / 2;
    c.f = x;
    d.f = y;
    OUT(l, (a.u >> 8) | 0x42000000);
    OUT(l, (b.u >> 8) | 0x43000000);
    OUT(l, (c.u >> 8) | 0x45000000);
    OUT(l, (d.u >> 8) | 0x46000000);
}
