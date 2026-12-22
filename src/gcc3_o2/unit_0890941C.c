/* unit_0890941C: 0x0890941C-0x089096EC (ULES01213)
 *
 * Texture flags, size and pitch from its images; address of a level and frame.
 * Bounds (hypothesis): 3 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

/* Flags, scale, pitch and colour-table size of a texture from its two images. */
void func_0890941C(Pic *p) {
    Image *m = p->image;
    Image *c;
    p->flags = 0;
    if (m) {
        int w, h, tw, th, i;
        if (m->cols >= 2) p->flags |= 1;
        if (m->rows >= 2) p->flags |= 2;
        w = m->width;
        h = m->height;
        tw = 1 << (32 - __builtin_allegrex_clz(w - 1));
        th = 1 << (32 - __builtin_allegrex_clz(h - 1));
        if (w != tw || h != th) {
            p->flags |= 0x60;
            p->u = 0;
            p->v = 0;
            p->su = (float)w / (float)tw;
            p->sv = (float)h / (float)th;
        }
        i = m->unkE * 8 / m->bpp - 1;
        p->pitch = (w + i) & ~i;
    }
    c = p->clut;
    if (c) {
        int n;
        if (c->cols >= 2) p->flags |= 4;
        if (c->rows >= 2) p->flags |= 8;
        n = (c->width >> 4) * c->cols;
        if (c->format == 3) n *= 2;
        p->clutn = __builtin_allegrex_min(n, 32);
    }
    if (p->flags & 0xA) {
        p->flags |= 0x10;
    } else {
        int i;
        for (i = 0; i < p->nlevels; i++) {
            if (p->levels[i]->unkE) {
                p->flags |= 0x10;
                break;
            }
        }
    }
    func_089096EC(p, p->level);
}

/* Pixels of a level and frame. */
void *func_089095FC(Pic *p, int level, int frame) {
    Image *m;
    int cols, rows, row;
    void **table;
    if (p == 0) return 0;
    m = p->image;
    if (m == 0) return 0;
    cols = m->cols;
    rows = m->rows;
    if (level < 0 || level >= cols) return 0;
    frame %= rows;
    row = frame;
    if (frame < 0) row = frame + rows;
    table = (void **)((char *)m + m->off);
    return table[cols * row + level];
}

/* Colour table of a level and frame. */
void *func_08909674(Pic *p, int level, int frame) {
    Image *m;
    int cols, rows, row;
    void **table;
    if (p == 0) return 0;
    m = p->clut;
    if (m == 0) return 0;
    cols = m->cols;
    rows = m->rows;
    if (level < 0 || level >= cols) return 0;
    frame %= rows;
    row = frame;
    if (frame < 0) row = frame + rows;
    table = (void **)((char *)m + m->off);
    return table[cols * row + level];
}
