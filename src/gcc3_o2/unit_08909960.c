/* unit_08909960: 0x08909960-0x089099F4 (ULES01213)
 *
 * Writes the commands of the default texture, D_08933040 (1 x 1), in a display list; 0 when there is no room.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 *
 * NonMatching: other instructions. Same behaviour on random inputs.
 */

#include "unk_image.h"

extern u32 D_08933040[4];

int func_08909960(Pic *p, u32 **pp, u32 *end, int which) {
    u32 *c, *e;
    u32 log2 = 31 - __builtin_allegrex_clz(1);
    u32 a = (u32)D_08933040;
    u32 size = (log2 << 8) | 0xB8000000 | log2;
    u32 hi = (((a >> 24) & 0xF) << 16) | 0xA8000008;
    u32 lo = (a & 0xFFFFFF) | 0xA0000000;
    c = *pp;
    e = c + 6;
    if (e > end) return 0;
    *pp = e;
    c[2] = lo;
    c[0] = 0xC2000000;
    c[1] = 0xC3000000;
    c[3] = hi;
    c[4] = size;
    c[5] = 0xCB000000;
    return 1;
}
