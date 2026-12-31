/* unit_0890781C: 0x0890781C-0x0890782C (ULES01213)
 *
 * Sets the write position of the current display list.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_0890781C(u32 *p) {
    D_09A5E7B0.list->cur = p;
}
