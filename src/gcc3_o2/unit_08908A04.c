/* unit_08908A04: 0x08908A04-0x08908A8C (ULES01213)
 *
 * GIM signature; the picture block number n of a file.
 * Bounds (hypothesis): 2 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

int func_08908A04(u32 *p, int n) {
    if (p == 0) return 0;
    if (n > 0 && n < 32) return 0;
    if (p[0] != 0x2E47494D) return 0;
    if (p[1] != 0x312E3030) return 0;
    return p[2] == 0x505350;
}

Block *func_08908A58(Block *b, int size, int n) {
    return func_08908AF0(func_08908A8C(b, size), 3, n);
}
