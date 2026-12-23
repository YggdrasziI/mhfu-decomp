/* unit_0890B918: 0x0890B918-0x0890BB58 (ULES01213)
 *
 * Loads picture n of a TIM2 file: its levels and its colour table.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

typedef signed char s8;

/* The file header, then its pictures, aligned on 16 or 128 bytes. */
typedef struct TimFile {
    /* 0x00 */ char magic[4];
    /* 0x04 */ s8 version;
    /* 0x05 */ s8 align;
    /* 0x06 */ s16 count;
} TimFile;

typedef struct Tim {
    /* 0x00 */ int size;
    /* 0x04 */ int clutsize;
    /* 0x08 */ int imagesize;
    /* 0x0C */ s16 headsize;
    /* 0x0E */ s16 colors;
    /* 0x10 */ s8 unk10;
    /* 0x11 */ s8 levels;
    /* 0x12 */ s8 cluttype;
    /* 0x13 */ s8 type;
    /* 0x14 */ s16 width;
    /* 0x16 */ s16 height;
} Tim;

extern int D_08933158[6];
extern int sceKernelDcacheWritebackAll(void);
extern void func_0890BB58(u8 *d, u8 *s, int w, int h, int type);
extern void func_0890BD68(u32 *p, int format, int n);

int func_0890B918(Pic *p, void *data, u32 size, int n) {
    TimFile *f = data;
    Tim *t;
    int type;
    if (p == 0) return 0;
    func_0890931C(p);
    if (n < 0 || n >= f->count) return 0;
    t = (Tim *)((char *)data + 0x10);
    if (f->align) t = (Tim *)((char *)data + 0x80);
    {
        int i;
        for (i = 0; i < n; i++) t = (Tim *)((char *)t + t->size);
    }
    if (t->levels) {
        int w = t->width, h = t->height;
        int format = D_08933158[t->type];
        int i;
        u8 *s;
        int *sizes;
        if (func_0890A310(p, format, w, h, t->levels, 1, 0) == 0) return 0;
        s = (u8 *)t + t->headsize;
        sizes = t->levels > 1 ? (int *)((char *)t + 0x30) : 0;
        for (i = 0; i < t->levels; i++) {
            func_0890BB58(func_089095FC(p, i, 0), s, w, h, t->type);
            if (sizes) {
                s += sizes[i + 4];
                w = (w + 1) / 2;
                h = (h + 1) / 2;
            }
        }
    }
    type = t->cluttype & 7;
    if (type) {
        int colors = t->colors;
        int format = D_08933158[type];
        u8 *s = (u8 *)t + t->headsize + t->imagesize;
        void *d;
        func_0890A588(p, format, colors, 1, 1, 0);
        d = func_08909674(p, 0, 0);
        if (d == 0) return 0;
        func_0890BB58(d, s, colors, 1, type);
        if (t->cluttype >= 0) func_0890BD68(d, format, colors);
    }
    sceKernelDcacheWritebackAll();
    return 1;
}
