/* unit_089096EC: 0x089096EC-0x0890978C (ULES01213)
 *
 * Colour-table index of a texture level.
 * Bounds (hypothesis): 2 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

/* Shift and mask of the colour-table index at this level: the bit runs of the mask in
 * the image header, split at each change of the Gray-coded mask. */
void func_089096EC(Pic *p, int level) {
    u32 m, b;
    int s;
    if (p == 0) return;
    p->level = level;
    if (p->image == 0) return;
    m = p->image->mask;
    if (m == 0) {
        func_08909770(p, 0, 0xFF, 0);
        return;
    }
    m ^= m >> 1;
    for (b = 1; --level >= 0;) b += (m - b) ^ m;
    b = (m - b) ^ m;
    s = __builtin_allegrex_clz(__builtin_allegrex_bitrev(b));
    func_08909770(p, s, b >> s, 0);
}

void func_08909770(Pic *p, int shift, int mask, int off) {
    if (p == 0) return;
    p->shift = shift;
    p->clutmask = mask;
    p->clutoff = off;
}
