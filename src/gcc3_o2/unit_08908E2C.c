/* unit_08908E2C: 0x08908E2C-0x089090A0 (ULES01213)
 *
 * Creates, releases and loads a texture (the file type comes from its first word).
 * Bounds (hypothesis): 3 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

Pic *func_08908E2C(Block *data) {
    Pic *p = func_08908BD0(sizeof(Pic));
    if (p == 0) return 0;
    p->refs = 1;
    p->flags = 0;
    p->unk8 = 0;
    p->image = 0;
    p->clut = 0;
    p->unk14 = 0;
    p->unk18 = 0;
    p->pitch = 0;
    p->clutn = 0;
    p->u = 0;
    p->v = 0;
    p->su = 1.0f;
    p->sv = 1.0f;
    p->unk30 = -1e+06f;
    p->unk34 = 1e+06f;
    p->unk38 = 12.0f;
    p->unk3C = 0;
    p->unk40 = 0;
    p->unk44 = 0;
    p->unk48 = 0;
    p->unk4C = 0;
    p->unk50 = 0;
    p->levels = 0;
    p->nlevels = 0;
    p->unk5C = -1;
    p->level = 0;
    p->shift = 0;
    p->clutmask = 0xFF;
    p->clutoff = 0;
    p->unk70 = 1;
    p->unk74 = 0;
    p->unk78 = 1;
    p->unk7C = 1;
    p->unk80 = 7;
    p->unk84 = 0;
    p->unk88 = 0;
    if (data && func_089090A0(p, data) == 0) {
        func_08908F58(p);
        return 0;
    }
    return p;
}

void func_08908F58(Pic *p) {
    if (p && --p->refs == 0) {
        func_0890931C(p);
        func_08908C40(p);
    }
}

int func_08908FA4(Pic *p, u32 *data, u32 size, int n) {
    u32 m;
    if (p == 0) return 0;
    if (data == 0) return 0;
    if (size > 0 && size < 4) return 0;
    m = data[0];
    if (m == 0x2E47494D) { /* "MIG." */
        Block *b;
        if (func_08908A04(data, size) == 0) return 0;
        b = func_08908A58((Block *)data, size, n);
        if (b == 0) return 0;
        return func_089090A0(p, b);
    }
    if (m == 0x324D4954) return func_0890B918(p, data, size, n); /* "TIM2" */
    if ((m & 0xFFFF) == 0x4D42) return func_0890A7B0(p, data, size, n); /* "BM" */
    return func_0890B35C(p, data, size, n);
}
