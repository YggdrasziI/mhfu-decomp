/* unit_089099F4: 0x089099F4-0x0890A0C4 (ULES01213)
 *
 * Writes the commands of the image and of the colour table of a texture in a display list; 0 when there is no room. With
 * flags the frame comes from the texture: one frame with its mipmap levels, or two frames to blend (bit 0 of unk8).
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 *
 * NonMatching: other instructions. Same behaviour on random inputs.
 */

#include "unk_image.h"

typedef struct Pair {
    Image *image;
    Image *clut;
} Pair;

#define HI(p) ((((u32)(p) >> 24) & 0xF) << 16)
#define LO(p) ((u32)(p) & 0xFFFFFF)
#define CLZ __builtin_allegrex_clz
#define LOG2(x) (31 - CLZ(x))
#define PUT(x) { \
    u32 v_ = (x); \
    u32 *c_ = *pp; \
    *c_++ = v_; \
    *pp = c_; \
}

/* a modulo b, never negative. b must not come from an unsigned field: this compiler then drops the test (the original has it). */
static inline int mod(int a, int b) {
    int r = a % b;
    if (r < 0) r += b;
    return r;
}

int func_089099F4(Pic *p, u32 **pp, u32 *end, int which) {
    Pair *q;
    Image *m, *t;
    int flags;
    if (p == 0) return 0;
    if (*pp + 34 > end) return 0;
    q = p->unk18;
    m = q ? q->image : p->image;
    t = q ? q->clut : p->clut;
    flags = p->flags;
    if (flags == 0) {
        if (m) {
            u32 a, k, b;
            PUT(m->order | 0xC2000000);
            PUT(m->format | 0xC3000000);
            a = *(u32 *)((char *)m + m->off);
            k = (LOG2(m->height) << 8) | 0xB8000000 | LOG2(m->width);
            b = HI(a) | 0xA8000000 | p->pitch;
            PUT(LO(a) | 0xA0000000);
            PUT(b);
            PUT(k);
        }
        PUT(0xCB000000);
        if (t) {
            u32 a;
            PUT((p->clutoff << 16) | (p->clutmask << 8) | (p->shift << 2) | t->format | 0xC5000000);
            a = *(u32 *)((char *)t + t->off);
            PUT(LO(a) | 0xB0000000);
            PUT(HI(a) | 0xB1000000);
            PUT(*(s16 *)&p->clutn | 0xC4000000);
        }
        return 1;
    }
    if (m) {
        int al = m->unkE * 8 / m->bpp - 1;
        short rows; int cols, f;
        u32 *d;
        int w = m->width;
        int tw = 32 - CLZ(w - 1), th = 32 - CLZ(m->height - 1);
        th = 1 << th;
        tw = 1 << tw;
        rows = m->rows;
        cols = m->cols;
        d = (u32 *)((char *)m + m->off);
        f = mod(p->unk44, rows);
        if (p->unk8 & 1) {
            u32 a = d[f * cols];
            int k = (((flags >> 3) & 1) << 8) | 0x10000;
            PUT(k | m->order | 0xC2000000);
            PUT(m->format | 0xC3000000);
            w = (w + al) & ~al;
            PUT(LO(a) | 0xA0000000);
            PUT(HI(a) | 0xA8000000 | w);
            PUT((LOG2(th) << 8) | 0xB8000000 | LOG2(tw));
            a = d[mod(p->unk48, rows) * cols];
            PUT(LO(a) | 0xA1000000);
            PUT(HI(a) | 0xA9000000 | w);
            PUT((LOG2(th) << 8) | 0xB9000000 | LOG2(tw));
        } else {
            int i;
            d += f * cols;
            PUT(((cols - 1) << 16) | (((flags >> 2) & 1) << 8) | m->order | 0xC2000000);
            PUT(m->format | 0xC3000000);
            for (i = 0; i < cols; i++) {
                u32 a = *d++;
                PUT(((i + 0xA0) << 24) | LO(a));
                PUT(((i + 0xA8) << 24) | HI(a) | ((w + al) & ~al));
                PUT(((i + 0xB8) << 24) | (LOG2(th) << 8) | LOG2(tw));
                if (m->unk28 == 1) {
                    w = (w + 1) / 2;
                    tw = (tw + 1) / 2;
                    th = (th + 1) / 2;
                }
            }
        }
        PUT(0xCB000000);
    }
    if (t) {
        short rows; int cols, f, n;
        u32 *d;
        u32 a;
        PUT((p->clutoff << 16) | (p->clutmask << 8) | (p->shift << 2) | t->format | 0xC5000000);
        rows = t->rows;
        cols = t->cols;
        d = (u32 *)((char *)t + t->off);
        f = mod(p->unk4C, rows);
        if (!(p->unk8 & 1)) {
            n = *(s16 *)&p->clutn;
        } else {
            int k = t->width >> 4;
            int g;
            if (t->format == 3) k *= 2;
            g = mod(p->unk50, rows);
            if (g == f + 1 && cols == 1 && k <= 16) {
                n = k * 2;
            } else {
                u32 b = d[g * cols] - k * 32;
                a = d[f * cols];
                PUT(LO(b) | 0xB0000000);
                PUT(HI(b) | 0xB1000000);
                PUT((k * 2) | 0xC4000000);
                PUT(LO(a) | 0xB0000000);
                PUT(HI(a) | 0xB1000000);
                PUT(k | 0xC4000000);
                return 1;
            }
        }
        a = d[f * cols];
        PUT(LO(a) | 0xB0000000);
        PUT(HI(a) | 0xB1000000);
        PUT(n | 0xC4000000);
    }
    return 1;
}
