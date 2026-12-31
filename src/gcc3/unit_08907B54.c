/* unit_08907B54: 0x08907B54-0x08907B64 (ULES01213)
 *
 * Sets a field of the current display list.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_08907B54(u32 a) {
    D_09A5E7B0.list->unkD0 = a;
}
