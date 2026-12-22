/* unit_0890A7B0: 0x0890A7B0-0x0890AADC (ULES01213)
 *
 * Loads a BMP file (4, 8, 16, 24 or 32 bits a pixel, RLE4 and RLE8).
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

/* The BMP file header and information header, as func_0890AADC reads them. */
typedef struct Bmp {
    /* 0x00 */ u16 magic;
    /* 0x04 */ int size;
    /* 0x08 */ u16 unk8;
    /* 0x0A */ u16 unkA;
    /* 0x0C */ int off;
    /* 0x10 */ int hsize;
    /* 0x14 */ int width;
    /* 0x18 */ int height;
    /* 0x1C */ u16 planes;
    /* 0x1E */ s16 bpp;
    /* 0x20 */ int comp;
    /* 0x24 */ int unk24[5];
} Bmp;

extern u8 *func_0890AADC(u8 *p, Bmp *out);
extern int sceKernelDcacheWritebackAll(void);

int func_0890A7B0(Pic *p, void *data, u32 size, int n) {
    Bmp h;
    u8 *s;
    int w, height, rows;
    if (p == 0) return 0;
    func_0890931C(p);
    func_0890AADC(data, &h);
    n = (h.off - 0x36) / 4;
    if (n > 0 && h.bpp < 16) {
        void *c;
        func_0890A588(p, 3, n <= 16 ? 16 : 256, 1, 1, 0);
        c = func_08909674(p, 0, 0);
        if (c == 0) return 0;
        func_0890AF44(c, (u8 *)data + 0x36, n, 1, 0xFF);
    }
    w = h.width;
    height = h.height;
    s = (u8 *)data + h.off;
    rows = __builtin_allegrex_max(height, -height);
    switch (h.bpp) {
    case 4: {
        void *d;
        func_0890A310(p, 4, w, rows, 1, 1, 0);
        d = func_089095FC(p, 0, 0);
        if (d == 0) return 0;
        if (h.comp == 0) func_0890AC34(d, s, w, height);
        else func_0890AFDC(d, s, w, height);
        break;
    }
    case 8: {
        void *d;
        func_0890A310(p, 5, w, rows, 1, 1, 0);
        d = func_089095FC(p, 0, 0);
        if (d == 0) return 0;
        if (h.comp == 0) func_0890ACD0(d, s, w, height);
        else func_0890B1E4(d, s, w, height);
        break;
    }
    case 16: {
        void *d;
        func_0890A310(p, 1, w, rows, 1, 1, 0);
        d = func_089095FC(p, 0, 0);
        if (d == 0) return 0;
        if (h.comp == 0) {
            func_0890AD50(d, (u16 *)s, w, height);
        } else {
            p->image->format = 0;
            func_0890ADFC(d, (u16 *)s, w, height);
        }
        break;
    }
    case 24: {
        void *d;
        func_0890A310(p, 3, w, rows, 1, 1, 0);
        d = func_089095FC(p, 0, 0);
        if (d == 0) return 0;
        func_0890AEA0(d, s, w, height);
        break;
    }
    default:
        return 0;
    case 32: {
        void *d;
        func_0890A310(p, 3, w, rows, 1, 1, 0);
        d = func_089095FC(p, 0, 0);
        if (d == 0) return 0;
        func_0890AF44(d, s, w, height, 0);
        break;
    }
    }
    sceKernelDcacheWritebackAll();
    return 1;
}
