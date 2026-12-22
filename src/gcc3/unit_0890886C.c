/* unit_0890886C: 0x0890886C-0x089088A0 (ULES01213)
 *
 * Interrupt handler: calls the finish callback.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_0890886C(int id, Sig *s, int x) {
    if (s->finish) s->finish(id & 0xFFFF, (void *)x);
}
