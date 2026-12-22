/* unit_089077E0: 0x089077E0-0x0890781C (ULES01213)
 *
 * Write position of the current display list and the room left in it.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void *func_089077E0(int *out) {
    if (out) {
        List *l = D_09A5E7B0.list;
        int start = (int)l->start;
        int used = (int)l->cur - start;
        *out = l->size - used;
    }
    return D_09A5E7B0.list->cur;
}
