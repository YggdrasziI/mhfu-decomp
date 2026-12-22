/* unit_0890750C: 0x0890750C-0x08907638 (ULES01213)
 *
 * Four rows of four 4-bit values, one command word per row.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

#define ROW(i) (((m[i][3] & 0xF) << 12) | ((m[i][2] & 0xF) << 8) | ((m[i][1] & 0xF) << 4) | (m[i][0] & 0xF))

void func_0890750C(int m[4][4]) {
    List *l = D_09A5E7B0.list;
    OUT(l, ROW(0) | 0xE2000000);
    OUT(l, ROW(1) | 0xE3000000);
    OUT(l, ROW(2) | 0xE4000000);
    OUT(l, ROW(3) | 0xE5000000);
}
