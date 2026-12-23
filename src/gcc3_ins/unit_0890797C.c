/* unit_0890797C: 0x0890797C-0x089079D0 (ULES01213)
 *
 * Sets the depth buffer.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3 with
 * one changed pattern (decomp.toml [compiler.dirs."src/gcc3_ins"]).
 */

#include "unk_displist.h"

void func_0890797C(u32 addr, int zbw) {
    u32 high = HI(addr) | 0x9F000000;
    List *l = D_09A5E7B0.list;
    OUT(l, high | zbw);
    OUT(l, (addr & 0xFFFFFF) | 0x9E000000);
    D_09A5E7B0.depth = addr;
    D_09A5E7B0.zbw = zbw;
}
