/* unit_08907EBC: 0x08907EBC-0x08908038 (ULES01213)
 *
 * More settings of the current display list.
 * Bounds (hypothesis): 6 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

/* The original clears bits 24-31 with `ins p, $zero, 24, 8`. Its source was most likely
 * `p & 0xFFFFFF`; this compiler version gives `ext` for that (notes/COMPILER.md). */
register u32 zero __asm__("$0");
#define CLR24(x) __builtin_allegrex_ins(x, zero, 24, 8)

/* The same instruction from a bit-field store: without the scratch register of the
 * builtin, which holds it in place (notes/SPLITS.md). */
typedef union Address {
    u32 u;
    struct { u32 low : 24; u32 high : 8; } b;
} Address;

void func_08907EBC(int a, int b, int c, int d) {
    List *l = D_09A5E7B0.list;
    OUT(l, ((d << 16) | (c << 8) | (b << 2) | a) | 0xC5000000);
}

void func_08907EF8(int n, u32 p) {
    List *l = D_09A5E7B0.list;
    OUT(l, HI(p) | 0xB1000000);
    p = CLR24(p);
    OUT(l, p | 0xB0000000);
    OUT(l, n | 0xC4000000);
}

void func_08907F44(int f, int ref, int mask) {
    List *l = D_09A5E7B0.list;
    OUT(l, (((mask & 0xFF) << 16) | ((ref & 0xFF) << 8) | f) | 0xDB000000);
}

void func_08907F80(int a) {
    List *l = D_09A5E7B0.list;
    OUT(l, a | 0xDE000000);
}

void func_08907FA4(int a, int b, int c, int d) {
    func_08908740(D_09A5E7B0.list, a, b, c, d);
}

void func_08907FE0(int op, int src, int dst, u32 fa, u32 fb) {
    List *l = D_09A5E7B0.list;
    Address a, b;
    OUT(l, ((op << 8) | (dst << 4) | src) | 0xDF000000);
    a.u = fa;
    a.b.high = zero;
    OUT(l, a.u | 0xE0000000);
    b.u = fb;
    b.b.high = zero;
    OUT(l, b.u | 0xE1000000);
}
