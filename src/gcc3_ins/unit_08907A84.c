/* unit_08907A84: 0x08907A84-0x08907B54 (ULES01213)
 *
 * Draws primitives: vertex type, index and vertex addresses, then the draw command.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3 with
 * one changed pattern (decomp.toml [compiler.dirs."src/gcc3_ins"]).
 */

#include "unk_displist.h"

void func_08907A84(int prim, u32 vtype, int n, const void *idx, const void *vtx) {
    List *l = D_09A5E7B0.list;

    if (vtype) {
        OUT(l, (vtype & 0xFFFFFF) | 0x12000000);
    }
    if (idx) {
        OUT(l, HI(idx) | 0x10000000);
        OUT(l, ((u32)idx & 0xFFFFFF) | 0x02000000);
    }
    if (vtx) {
        OUT(l, HI(vtx) | 0x10000000);
        OUT(l, ((u32)vtx & 0xFFFFFF) | 0x01000000);
    }
    OUT(l, ((prim & 7) << 16) | n | 0x04000000);
    func_089089AC();
}
