/* unit_08907CAC: 0x08907CAC-0x08907CEC (ULES01213)
 *
 * Sets the ambient colour and its alpha.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3 with
 * one changed pattern (decomp.toml [compiler.dirs."src/gcc3_ins"]).
 */

#include "unk_displist.h"

void func_08907CAC(u32 c) {
    List *l = D_09A5E7B0.list;
    OUT(l, (c & 0xFFFFFF) | 0x5C000000);
    OUT(l, (c >> 24) | 0x5D000000);
}
