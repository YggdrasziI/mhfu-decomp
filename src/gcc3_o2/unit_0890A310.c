/* unit_0890A310: 0x0890A310-0x0890A588 (ULES01213)
 *
 * Gives a texture an image of w x h pixels, with its mipmap levels and its frames: one block for the header, the table of
 * addresses and, without data, the pixels.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 *
 * NonMatching: other instructions. Same behaviour on random inputs.
 */

#include "unk_image.h"

extern signed char D_089330D4[8]; /* bits a pixel of each format */

int func_0890A310(Pic *p, int format, int w, int h, int levels, int frames, void *data) {
    char *d;
    int n;
    int bpp;
    int head;
    int sizes[8];
    void **q;
    int a;
    int b;
    Image *m;
    int i;
    int total;
    if (p == 0) return 0;
    if (w <= 0 || h <= 0) return 0;
    if (w > 0x200 || h > 0x200) return 0;
    if (levels < 1 || levels > 8) return 0;
    if (frames <= 0) return 0;
    n = levels * frames;
    bpp = D_089330D4[format & 7];
    head = (n * 4 + 0x3F) & ~15;
    total = 0;
    a = w;
    b = h;
    for (i = 0; i < levels; i++) {
        int s = (a * bpp + 7) / 8 + 15;
        s &= ~15;
        s *= b;
        sizes[i] = s;
        a = (a + 1) / 2;
        total += s;
        b = (b + 1) / 2;
    }
    total *= frames;
    func_08908C6C(p->image);
    if (data) total = 0;
    total = head + total;
    m = func_08908C08(total);
    p->image = m;
    if (m == 0) return 0;
    d = (char *)m + head;
    if (data) d = data;
    q = (void **)((char *)m + 0x30);
    m->unk0 = 0x30;
    m->height = h;
    m->refs = 1;
    m->order = 0;
    m->width = w;
    m->bpp = bpp;
    m->unkE = 0x10;
    ((u16 *)&m->unk10)[0] = 1;
    ((u16 *)&m->unk10)[1] = 2;
    ((u16 *)&m->unk14)[0] = 0;
    m->off = 0x30;
    ((u16 *)&m->unk14)[1] = 0;
    m->format = format;
    m->unk1C = head;
    m->mask = 0;
    m->unk28 = 1;
    m->cols = levels;
    m->rows = frames;
    m->unk20 = total;
    m->unk2C = 3;
    for (i = 0; i < n; i++) {
        *q++ = d;
        d += sizes[i % levels];
    }
    func_0890941C(p);
    return 1;
}
