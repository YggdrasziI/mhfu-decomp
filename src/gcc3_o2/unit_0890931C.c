/* unit_0890931C: 0x0890931C-0x0890941C (ULES01213)
 *
 * Releases what a texture holds.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

void func_0890931C(Pic *p) {
    int i;
    if (p == 0) return;
    func_0890978C(p);
    if (p->image) {
        if (--p->image->refs == 0) func_08908C6C(p->image);
        p->image = 0;
    }
    if (p->clut) {
        if (--p->clut->refs == 0) func_08908C6C(p->clut);
        p->clut = 0;
    }
    for (i = 0; i < p->nlevels; i++) {
        Image *m = p->levels[i];
        if (--m->refs == 0) func_08908C40(m);
    }
    func_08908C40(p->levels);
    p->levels = 0;
    p->nlevels = 0;
}
