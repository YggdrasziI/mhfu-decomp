/* unit_089087EC: 0x089087EC-0x0890886C (ULES01213)
 *
 * The signal callback of sceGeSetCallback: records the number, calls the user's function.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

/* The original rounds down with `ins t, $zero, 0, 4`: see unit_08907EBC.c. */
register u32 zero __asm__("$0");

typedef union Index {
    int i;
    struct { u32 low : 4; u32 high : 28; } b;
} Index;

void func_089087EC(u16 id, Sig *s, void *x) {
    int n = s->count;
    Index t;
    /* n % 16 */
    t.i = n + ((u32)(n >> 31) >> 28);
    t.b.low = zero;
    s->hist[n - t.i] = id;
    s->count = n + 1;
    if (s->signal) s->signal(id, x);
    sceKernelSetEventFlag(s->event, 1);
}
