/* unit_08908244: 0x08908244-0x08908598 (ULES01213)
 *
 * Clears the frame buffer, the stencil or the depth buffer (bits 0 to 2 of a) with sprites: strips over the whole screen
 * (bit 4), or one sprite over the scissor rectangle.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3 with
 * one changed pattern (decomp.toml [compiler.dirs."src/gcc3_ins"]).
 *
 * NonMatching: other instructions. Same behaviour on random inputs.
 */

#include "unk_displist.h"

typedef struct Vertex {
    u32 color;
    short x, y, z;
} Vertex;

/* Takes room in the list for data: a jump over it. */
static inline void *alloc(List *l, int size) {
    u32 *p = l->cur;
    u32 *end;
    end = (u32 *)((char *)p + size + 8);
    OUT(l, HI(end) | 0x10000000);
    OUT(l, ((u32)end & 0xFFFFFF) | 0x08000000);
    l->cur = end;
    return p + 2;
}

static inline void draw(List *l, int prim, u32 vtype, int n, const void *idx, const void *vtx) {
    if (vtype) OUT(l, (vtype & 0xFFFFFF) | 0x12000000);
    if (idx) {
        OUT(l, HI(idx) | 0x10000000);
        OUT(l, ((u32)idx & 0xFFFFFF) | 0x02000000);
    }
    if (vtx) {
        OUT(l, HI(vtx) | 0x10000000);
        OUT(l, ((u32)vtx & 0xFFFFFF) | 0x01000000);
    }
    OUT(l, ((prim & 7) << 16) | n | 0x04000000);
}

void func_08908244(List *l, int a) {
    int c = a & 1, d = (a >> 1) & 1, s = (a >> 2) & 1;
    if (a & 0x10) {
        int z;
        u32 col, st;
        int psm;
        Vertex *v;
        int i, n;
        psm = l->psm;
        st = l->unkD0;
        z = l->unkD4;
        col = l->unkCC;
        if (psm == 3) col |= st << 24;
        else if (psm == 1) col |= st << 31;
        else if (psm == 2) col |= st << 28;
        if (psm == 3) {
            n = 32;
            v = alloc(l, 32 * sizeof(Vertex));
            for (i = 0; i < 32; i++) {
                int y = i / 2, x = i % 2;
                v[i].x = (y + x) * 32;
                v[i].y = x * 272;
                v[i].color = col;
                v[i].z = z;
            }
        } else {
            n = 16;
            v = alloc(l, 16 * sizeof(Vertex));
            for (i = 0; i < 16; i++) {
                int y = i / 2, x = i % 2;
                v[i].x = (y + x) * 64;
                v[i].y = x * 272;
                v[i].color = col;
                v[i].z = z;
            }
        }
        OUT(l, (s << 10) | (d << 9) | (c << 8) | 0xD3000001);
        draw(l, 6, 0x80011C, n, 0, v);
        OUT(l, 0xD3000000);
    } else {
        int z;
        u32 col, st;
        int psm;
        Vertex *v;
        int x, y, w, h;
        x = l->sx0;
        y = l->sy0;
        w = l->sx1 - x + 1;
        h = l->sy1 - y + 1;
        psm = l->psm;
        st = l->unkD0;
        col = l->unkCC;
        z = l->unkD4;
        if (psm == 3) col |= st << 24;
        else if (psm == 1) col |= st << 31;
        else if (psm == 2) col |= st << 28;
        v = alloc(l, 2 * sizeof(Vertex));
        v[0].color = col;
        v[0].x = x;
        v[0].y = y;
        v[0].z = z;
        v[1].color = col;
        v[1].x = x + w;
        v[1].y = y + h;
        v[1].z = z;
        OUT(l, (s << 10) | (d << 9) | (c << 8) | 0xD3000001);
        draw(l, 6, 0x80011C, 2, 0, v);
        OUT(l, 0xD3000000);
    }
}
