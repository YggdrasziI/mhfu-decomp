/* unit_0890AADC: 0x0890AADC-0x0890AC34 (ULES01213)
 *
 * Reads the header of a BMP file, and the 16- and 32-bit readers it uses.
 * Bounds (hypothesis): 3 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

u8 *func_0890AADC(u8 *p, char *o) {
    p = func_0890ABB8(p, (u16 *)(o + 0x0));
    p = func_0890ABE8(p, (u32 *)(o + 0x4));
    p = func_0890ABB8(p, (u16 *)(o + 0x8));
    p = func_0890ABB8(p, (u16 *)(o + 0xA));
    p = func_0890ABE8(p, (u32 *)(o + 0xC));
    p = func_0890ABE8(p, (u32 *)(o + 0x10));
    p = func_0890ABE8(p, (u32 *)(o + 0x14));
    p = func_0890ABE8(p, (u32 *)(o + 0x18));
    p = func_0890ABB8(p, (u16 *)(o + 0x1C));
    p = func_0890ABB8(p, (u16 *)(o + 0x1E));
    p = func_0890ABE8(p, (u32 *)(o + 0x20));
    p = func_0890ABE8(p, (u32 *)(o + 0x24));
    p = func_0890ABE8(p, (u32 *)(o + 0x28));
    p = func_0890ABE8(p, (u32 *)(o + 0x2C));
    p = func_0890ABE8(p, (u32 *)(o + 0x30));
    p = func_0890ABE8(p, (u32 *)(o + 0x34));
    return p;
}

u8 *func_0890ABB8(u8 *p, u16 *o) {
    if ((u32)p & 1) *o = p[0] | (p[1] << 8);
    else *o = *(u16 *)p;
    return p + 2;
}

u8 *func_0890ABE8(u8 *p, u32 *o) {
    if ((u32)p & 3) *o = (p[3] << 24) | (p[2] << 16) | (p[1] << 8) | p[0];
    else *o = *(u32 *)p;
    return p + 4;
}
