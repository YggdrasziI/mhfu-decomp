/* unit_089089AC: 0x089089AC-0x08908A04 (ULES01213)
 *
 * Gives the write position of list 0 to the hardware.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

int func_089089AC(void) {
    if (D_09A5E7B0.id == 0 && D_09A5E7B0.list->unk10 == 0) {
        int r = sceGeListUpdateStallAddr(D_09A5E7B0.qid, D_09A5E7B0.list->cur);
        if (r < 0) return r;
    }
    return 0;
}
