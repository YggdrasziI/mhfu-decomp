/* unit_08907E3C: 0x08907E3C-0x08907EBC (ULES01213)
 *
 * Sets one level of the texture in the current display list.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

/* `p & 0xFFFFFF` as `ins p, $zero, 24, 8`: see unit_08907EBC.c. */
register u32 zero __asm__("$0");

typedef union Address {
    u32 u;
    struct { u32 low : 24; u32 high : 8; } b;
} Address;

#define LOG2(x) (31 - __builtin_allegrex_clz(x))

void func_08907E3C(int level, int w, int h, int bw, u32 p) {
    u32 lw = LOG2(w), lh = LOG2(h);
    List *l = D_09A5E7B0.list;
    Address a;
    OUT(l, ((level + 0xA8) << 24) | HI(p) | bw);
    a.u = p;
    a.b.high = zero;
    OUT(l, ((level + 0xA0) << 24) | a.u);
    OUT(l, ((level + 0xB8) << 24) | (lh << 8) | lw);
    OUT(l, 0xCB000000);
}
