/* unit_0890B6D8: 0x0890B6D8-0x0890B7CC (ULES01213)
 *
 * Reads the header of a TGA-like file, and the 8- and 16-bit readers it uses.
 * Bounds (hypothesis): 3 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

u8 *func_0890B6D8(u8 *p, u8 *o) {
    p = func_0890B78C(p, o + 0x0);
    p = func_0890B78C(p, o + 0x1);
    p = func_0890B78C(p, o + 0x2);
    p = func_0890B79C(p, (u16 *)(o + 0x4));
    p = func_0890B79C(p, (u16 *)(o + 0x6));
    p = func_0890B78C(p, o + 0x8);
    p = func_0890B79C(p, (u16 *)(o + 0xA));
    p = func_0890B79C(p, (u16 *)(o + 0xC));
    p = func_0890B79C(p, (u16 *)(o + 0xE));
    p = func_0890B79C(p, (u16 *)(o + 0x10));
    p = func_0890B78C(p, o + 0x12);
    p = func_0890B78C(p, o + 0x13);
    return p + o[0];
}

u8 *func_0890B78C(u8 *p, u8 *o) {
    *o = *p;
    return p + 1;
}

u8 *func_0890B79C(u8 *p, u16 *o) {
    if ((u32)p & 1) *o = p[0] | (p[1] << 8);
    else *o = *(u16 *)p;
    return p + 2;
}
