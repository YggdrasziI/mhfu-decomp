/* unit_0890A0C4: 0x0890A0C4-0x0890A310 (ULES01213)
 *
 * Writes the commands of the parameters of a texture chosen by the bits of its unk8 in a display list; 0 when there is no room.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 *
 * NonMatching: other instructions. Same behaviour on random inputs.
 */

#include "unk_image.h"

typedef union FloatWord {
    float f;
    u32 u;
} FloatWord;

typedef struct Blend {
    int a, b, c, d;
} Blend;

extern float D_08933050[4];
extern Blend D_08933060[7];

int func_0890A0C4(Pic *p, u32 **pp, u32 *end, int which) {
    u32 *c;
    u32 f;
    if (p == 0) return 0;
    f = p->unk8;
    if (f == 0) return 1;
    if (*pp + 11 > end) return 0;
    if (f & 2) {
        if (f & 1) {
            int v = (int)(*(float *)&p->unk40 * 16.0f);
            if (v > 0x7F) v = 0x7F;
            if (v < -0x80) v = -0x80;
            c = *pp;
            *c++ = ((v & 0xFF) << 16) | 0xC8000001;
            *pp = c;
        } else {
            c = *pp;
            *c++ = 0xC8000000;
            *pp = c;
        }
    }
    if (f & 4) {
        FloatWord x, y, z, w;
        float *t = &p->u;
        if (!(p->flags & 0x20)) t = D_08933050;
        x.f = t[0];
        y.f = t[1];
        z.f = t[2];
        w.f = t[3];
        c = *pp;
        *c++ = (x.u >> 8) | 0x4A000000;
        *c++ = (y.u >> 8) | 0x4B000000;
        *c++ = (z.u >> 8) | 0x48000000;
        *c++ = (w.u >> 8) | 0x49000000;
        *pp = c;
    }
    if (f & 0x100) {
        Blend *t = &D_08933060[p->unk70];
        c = *pp;
        *c++ = (t->a << 8) | (t->c << 4) | t->b | 0xDF000000;
        *c++ = 0xE0FFFFFF;
        *c++ = (t->d & 0xFFFFFF) | 0xE1000000;
        *pp = c;
    }
    if (f & 0x200) {
        u32 v = (p->unk78 << 8) | 0xC9000000 | p->unk74;
        c = *pp;
        *c++ = v;
        *pp = c;
    }
    if (f & 0x400) {
        u32 v = (p->unk7C << 8) | p->unk80 | 0xC6000000;
        c = *pp;
        *c++ = v;
        *pp = c;
    }
    if (f & 0x800) {
        u32 v = (p->unk88 << 8) | 0xC7000000 | p->unk84;
        c = *pp;
        *c++ = v;
        *pp = c;
    }
    return 1;
}
