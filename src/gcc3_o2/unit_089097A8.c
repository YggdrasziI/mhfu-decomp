/* unit_089097A8: 0x089097A8-0x08909814 (ULES01213)
 *
 * Releases the prepared command lists of a texture.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

void func_089097A8(Pic *p, int which) {
    if (p == 0) return;
    if (which & 2) {
        void *q = p->unk18;
        if (q) which |= 1;
        func_08908C98(q);
        p->unk18 = 0;
    }
    if (which & 1) {
        func_08908C6C(p->unk14);
        p->unk14 = 0;
    }
}
