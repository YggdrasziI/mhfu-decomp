/* unit_08907C70: 0x08907C70-0x08907CAC (ULES01213)
 *
 * Origin of the drawing coordinates, in 1/16 of a pixel.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_08907C70(int x, int y) {
    List *l = D_09A5E7B0.list;
    OUT(l, (x << 4) | 0x4C000000);
    OUT(l, (y << 4) | 0x4D000000);
}
