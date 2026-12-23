/* unit_08907790: 0x08907790-0x089077E0 (ULES01213)
 *
 * Allocates memory in the current display list: a jump over the block, which it returns.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3 with
 * one changed pattern (decomp.toml [compiler.dirs."src/gcc3_ins"]).
 */

#include "unk_displist.h"

/* The size rounded up to 4 with `ins size, $zero, 0, 2`: see gcc3/unit_08907EBC.c. */
register u32 zero __asm__("$0");

typedef union Size {
    int i;
    struct { u32 low : 2; u32 high : 30; } b;
} Size;

void *func_08907790(int size) {
    List *l = D_09A5E7B0.list;
    u32 *p = l->cur;
    u32 *end;
    Size s;
    s.i = size + 3;
    s.b.low = zero;
    end = (u32 *)((char *)p + s.i + 8);
    OUT(l, HI(end) | 0x10000000);
    OUT(l, ((u32)end & 0xFFFFFF) | 0x08000000);
    l->cur = end;
    return p + 2;
}
