/* unit_0890B35C: 0x0890B35C-0x0890B6D8 (ULES01213)
 *
 * Loads a TGA file (8, 16, 24 or 32 bits a pixel, with or without a colour table, RLE too).
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 *
 * NonMatching: other instructions. Same behaviour on random inputs.
 */

#include "unk_image.h"

/* The TGA header, as func_0890B6D8 reads it. */
typedef struct Tga {
    /* 0x00 */ u8 idlen;
    /* 0x01 */ u8 cmap;
    /* 0x02 */ u8 type;
    /* 0x04 */ u16 cfirst;
    /* 0x06 */ u16 clen;
    /* 0x08 */ u8 cdepth;
    /* 0x0A */ u16 x;
    /* 0x0C */ u16 y;
    /* 0x0E */ u16 w;
    /* 0x10 */ u16 h;
    /* 0x12 */ u8 bpp;
    /* 0x13 */ u8 desc;
} Tga;

extern u8 *func_0890B6D8(u8 *p, u8 *o);
extern void func_0890B7CC(u8 *d, u8 *s, int n, int bytes, u8 repeat);
extern int sceKernelDcacheWritebackAll(void);

int func_0890B35C(Pic *p, void *data, u32 size, int n) {
    Tga t;
    u32 sb;
    int db;
    u32 format;
    int h;
    int k;
    int i;
    int pitch;
    int w;
    int x;
    int y;
    int rb;
    u8 *d;
    u8 *s;
    u8 *l;
    u8 *r;
    if (p == 0) return 0;
    func_0890931C(p);
    s = func_0890B6D8(data, (u8 *)&t);
    if ((u32)((t.type & ~8) - 1) >= 2) return 0;
    if (t.cmap) {
        int num = t.clen;
        u32 *c;
        func_0890A588(p, 3, num, 1, 1, 0);
        c = func_08909674(p, 0, 0);
        if (c == 0) return 0;
        if (t.cdepth != 24) {
            for (i = 0; i < num; i++) {
                *c++ = (s[3] << 24) | (s[0] << 16) | (s[1] << 8) | s[2];
                s += 4;
            }
        } else {
            for (i = 0; i < num; i++) {
                *c++ = (s[0] << 16) | (s[1] << 8) | s[2] | 0xFF000000;
                s += 3;
            }
        }
    }
    format = 5;
    sb = 1;
    db = 1;
    if (t.bpp > 8) {
        format = 1;
        sb = 2;
        db = 2;
        if (t.bpp > 16) {
            db = 4;
            sb = 3;
            format = 3;
            if (t.bpp > 24) sb = 4;
        }
    }
    h = t.h;
    w = t.w;
    func_0890A310(p, format, w, h, 1, 1, 0);
    d = func_089095FC(p, 0, 0);
    if (d == 0) return 0;
    r = s;
    l = d;
    pitch = (w * db + 15) & ~15;
    rb = w * sb;
    if (!(t.desc & 0x20)) {
        l += pitch * (h - 1);
        pitch = -pitch;
    }
    if (!(t.type & 8)) {
        for (y = 0; y < h; y++) {
            func_0890B7CC(l, r, w, sb, 0);
            r += rb;
            l += pitch;
        }
    } else {
        x = 0;
        y = 0;
        while (y < h) {
            int c = *(signed char *)r++;
            int rle = (u32)c >> 31;
            for (c = (c & 0x7F) + 1; c > 0; c -= k) {
                k = w - x;
                if (k > c) k = c;
                x += k;
                func_0890B7CC(l, r, k, sb, rle);
                if (!rle) r += k * sb;
                l += k * db;
                if (x >= w) {
                    l -= x * db;
                    x = 0;
                    l += pitch;
                    y++;
                }
            }
            if (rle) r += sb;
        }
    }
    sceKernelDcacheWritebackAll();
    return 1;
}
