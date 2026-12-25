/* unit_08908598: 0x08908598-0x08908640 (ULES01213)
 *
 * Sets the depth range: half height and centre, then the smaller and the larger limit.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 *
 * NonMatching: order only. Same behaviour on random inputs.
 */

#include "unk_displist.h"

void func_08908598(List *l, int a, int b) {
    FloatWord y, x;
    u32 v;
    int o, q, p;
    float n, z;

    l->near = a;
    l->far = b;
    z = (a + b) / 2;
    n = a;
    o = l->offset;
    x.f = z - n;
    v = (x.u >> 8) | 0x44000000;
    p = a;
    q = b;
    if (a >= b) {
        p = b;
        q = a;
    }
    OUT(l, v);
    y.f = z + o;
    OUT(l, (y.u >> 8) | 0x47000000);
    OUT(l, p | 0xD6000000);
    OUT(l, q | 0xD7000000);
}
