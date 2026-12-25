/* unit_0890A588: 0x0890A588-0x0890A760 (ULES01213)
 *
 * Gives a texture a colour table of n entries, with its levels and its frames: as func_0890A310 does for the pixels.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 *
 * NonMatching: other instructions. Same behaviour on random inputs.
 */

#include "unk_image.h"

extern signed char D_089330DC[8]; /* bits an entry of each format */

int func_0890A588(Pic *p, int format, int w, int levels, int frames, void *data) {
    int head;
    void **q;
    u32 size;
    int bpp;
    int total;
    int i;
    int n;
    int pitch;
    char *d;
    Image *m;
    if (p == 0) return 0;
    if (w < 1 || w > 0x100) return 0;
    if (levels < 1 || levels > 8) return 0;
    if (frames <= 0) return 0;
    n = levels * frames;
    bpp = D_089330DC[format & 7];
    head = (n * 4 + 0x3F) / 16 * 16;
    pitch = ((bpp * w + 7) / 8 + 15) & ~15;
    size = data ? 0 : pitch * frames;
    total = head + size;
    func_08908C6C(p->clut);
    m = func_08908C08(total);
    p->clut = m;
    if (m == 0) return 0;
    d = (char *)m + head;
    if (data) d = data;
    q = (void **)((char *)m + 0x30);
    m->unk0 = 0x30;
    m->refs = 1;
    m->format = format;
    m->order = 0;
    m->width = w;
    m->height = 1;
    m->bpp = bpp;
    m->unkE = 0x10;
    ((u16 *)&m->unk10)[0] = 1;
    ((u16 *)&m->unk10)[1] = 2;
    m->unk1C = head;
    m->off = 0x30;
    ((u16 *)&m->unk14)[0] = 0;
    ((u16 *)&m->unk14)[1] = 0;
    m->unk20 = total;
    m->unk28 = 2;
    m->cols = levels;
    m->unk2C = 3;
    m->rows = frames;
    m->mask = 0;
    for (i = 0; i < n; i++) {
        *q++ = d;
        d += pitch;
    }
    func_0890941C(p);
    return 1;
}
