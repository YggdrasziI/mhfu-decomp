/* unit_089090A0: 0x089090A0-0x0890931C (ULES01213)
 *
 * Fills a texture from a picture block of a GIM file.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

extern void *memcpy(void *d, const void *s, u32 n);
extern int sceKernelDcacheWritebackAll(void);

int func_089090A0(Pic *p, Block *b) {
    Block *end;
    int n;
    if (p == 0) return 0;
    if (b == 0) return 0;
    func_0890931C(p);
    n = func_08908A98(b, 6);
    if (n > 0) {
        p->levels = func_08908BD0(n * 4);
        if (p->levels == 0) return 0;
    }
    end = (Block *)((char *)b + b->size);
    b = (Block *)((char *)b + b->head);
    for (; b < end; b = (Block *)((char *)b + b->size)) {
        int type = b->type;
        u32 size = b->head - b->unkC;
        void *src = (char *)b + b->unkC;
        switch (type) {
        case 4: { /* pixels; the row table becomes addresses */
            Image *m;
            u32 *q;
            int n;
            if (p->image) break;
            m = func_08908C08(size);
            if (m == 0) return 0;
            p->image = m;
            memcpy(m, src, size);
            q = (u32 *)((char *)m + m->off);
            m->refs = 1;
            for (n = m->cols * m->rows; n > 0; n--) {
                u32 *o = q;
                q++;
                *o = *o + (u32)m;
            }
            if (m->width > 0x200 || m->height > 0x200) return 0;
            break;
        }
        case 6: {
            Image *m;
            m = func_08908BD0(size);
            if (m == 0) return 0;
            p->levels[p->nlevels++] = m;
            memcpy(m, src, size);
            m->refs = 1;
            break;
        }
        case 5: { /* colour table */
            Image *m;
            u32 *q;
            int n;
            if (p->clut) break;
            m = func_08908C08(size);
            if (m == 0) return 0;
            p->clut = m;
            memcpy(m, src, size);
            q = (u32 *)((char *)m + m->off);
            m->refs = 1;
            for (n = m->cols * m->rows; n > 0; n--) {
                u32 *o = q;
                q++;
                *o = *o + (u32)m;
            }
            if (m->width > 0x100) return 0;
            break;
        }
        }
    }
    sceKernelDcacheWritebackAll();
    func_0890941C(p);
    return 1;
}
