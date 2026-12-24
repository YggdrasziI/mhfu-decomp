/* unit_09A69460: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69460_download_task. The original keeps
 * its temporaries across the calls of func_09A69150_download_task, which the compiler
 * does only for a static function defined earlier in the same file: the copy below is
 * removed from the object, the one of unit_09A69150.c is linked.
 *
 * Lays a string out: one queued character and one cache entry per glyph. `kind` is
 * passed whole to the cache functions, and narrowed into `k` once the entry is known,
 * on each of the three ways (three `andi 0xFF` in the original).
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* One queued character, 0x10 bytes; the list ends at glyph == 0. */
typedef struct {
    s32 glyph;  /* 0x00 */
    s32 kind;   /* 0x04 */
    f32 x, y;   /* 0x08 */
} Char;

/* Glyph cache entry, 0x18 bytes. */
typedef struct Glyph {
    s8 state;            /* 0x00 */
    u8 page;             /* 0x01 */
    u8 cell;             /* 0x02 */
    u8 kind;             /* 0x03 */
    u16 index;           /* 0x04 */
    u16 code;            /* 0x06 */
    u16 u, v, w, h;      /* 0x08 */
    struct Glyph *prev;  /* 0x10 */
    struct Glyph *next;  /* 0x14 */
} Glyph;

typedef struct {
    u32 bitmapWidth;   /* 0x00 */
    u32 bitmapHeight;  /* 0x04 */
    s32 bitmapLeft;    /* 0x08 */
    s32 bitmapTop;     /* 0x0C */
    s32 pad[11];
} CharInfo;

typedef struct {
    s32 format;        /* 0x00 */
    s32 x, y;          /* 0x04 */
    u16 width, height; /* 0x0C */
    u16 bytesPerLine;  /* 0x10 */
    u16 pad;
    void *buffer;      /* 0x14 */
} GlyphImage;

extern void func_09A69140_download_task(s32);
extern s32 func_09A68B68_download_task(s32, s32);
extern s32 func_09A68B18_download_task(s32);
extern u16 func_09A68C98_download_task(u16);
extern s32 func_09A693B0_download_task(u16);
extern Glyph *func_09A69238_download_task(Glyph *, u16, s32);
extern Glyph *func_09A69168_download_task(Glyph *, u16, s32);
extern Glyph *func_09A69278_download_task(Glyph *, u16, s32);
static void func_09A69150_download_task(Char *p, s32 glyph, s32 kind, f32 x, f32 y) {
    p->glyph = glyph;
    p->kind = kind;
    p->x = x;
    p->y = y;
    p[1].glyph = 0;
}
extern void func_09A68E30_download_task(Char *, u32, s32);
extern s32 sceFontGetCharInfo(s32, s32, CharInfo *);
extern s32 sceFontGetCharGlyphImage(s32, s32, GlyphImage *);
extern int printf(char *, ...);

extern f32 D_09AA9708_download_task;
extern f32 D_09AA9700_download_task;
extern f32 D_09AA96F8_download_task;
extern Char D_09AA9710_download_task[];
extern const u16 D_09A99C20_download_task[];
extern Glyph *D_09AAB718_download_task; /* free list */
extern Glyph *D_09AAB720_download_task; /* most recent */
extern Glyph *D_09AAB710_download_task; /* oldest */

extern s32 D_09AA96F0_download_task;
extern char *D_09AA95D0_download_task;
extern s32 D_09AA95FC_download_task;
extern GlyphImage D_09AACBC8_download_task;
extern s32 D_09AACBCC_download_task;  /* .x */
extern s32 D_09AACBD0_download_task;  /* .y */
extern void *D_09AACBDC_download_task; /* .buffer */
extern char D_09A9D748_download_task[];
extern char D_09A9D778_download_task[];

static inline s32 isEnd(u8 c) {
    return !(c != 0);
}

void func_09A69460_download_task(const u8 *str, u32 color, s32 arg2, s32 utf8, f32 x, f32 y) {
    s32 n;
    s32 kind;
    s32 k;
    f32 cx;
    f32 cy;
    f32 cw;
    Glyph *g;
    f32 ch;
    f32 hw;
    Char *p;
    CharInfo info;
    u16 code;

    cw = 22.0f * D_09AA9708_download_task;
    ch = 22.0f * D_09AA9700_download_task;
    hw = 22.0f * D_09AA96F8_download_task;
    cy = y;
    cx = x;
    func_09A69140_download_task((s32) str);
    n = 0;
    p = D_09AA9710_download_task;
    while (!isEnd(kind = *str) && n < 0x1FE) {
        u8 c = kind;
        if (!(c & 0x80) && c == 0xA) {
            cy += ch;
            str++;
            cx = x;
            continue;
        }
        if (utf8) {
            if (!(c & 0x80)) {
                code = func_09A68B68_download_task(kind, 1);
                kind = 1;
            } else if ((c & 0xE0) == 0xC0) {
                code = (c & 0x1F) << 6;
                if (str[1] == 0) {
                    break;
                }
                code |= str[1] & 0x3F;
                str++;
                kind = (u8) func_09A693B0_download_task(code);
            } else {
                code = (c & 0xF) << 12;
                if (str[1] == 0) {
                    break;
                }
                code |= (u16) ((str[1] & 0x3F) << 6);
                if (str[2] == 0) {
                    break;
                }
                code |= str[2] & 0x3F;
                str += 2;
                kind = (u8) func_09A693B0_download_task(code);
            }
        } else {
            u16 idx;

            if (func_09A68B18_download_task(kind)) {
                idx = func_09A68B68_download_task(kind, 0);
                if (c > 0xA0) {
                    kind = 3;
                } else {
                    kind = 1;
                }
            } else {
                str++;
                idx = c << 8;
                if (*str == 0) {
                    break;
                }
                idx = func_09A68C98_download_task(idx | *str);
                idx += 0xA0;
                kind = 0;
            }
            code = D_09A99C20_download_task[idx];
            if (code < 0x80) {
                kind = 3;
            }
        }
        g = 0;
        if (D_09AAB720_download_task != 0) {
            g = func_09A69238_download_task(D_09AAB720_download_task, code, kind);
        }
        if (g == 0) {
            if (D_09AAB718_download_task != 0) {
                g = func_09A69168_download_task(D_09AAB718_download_task, code, kind);
            }
            if (g == 0) {
                g = func_09A69278_download_task(D_09AAB710_download_task, code, kind);
            }
            if (g != 0) {
                s32 err;
                u32 ucs;
                u8 cell;

                ucs = g->code;
                err = sceFontGetCharInfo(D_09AA96F0_download_task, ucs, &info);
                if (err != 0) {
                    printf(D_09A9D748_download_task, g->index, err);
                    return;
                }
                g->page = g->index / 110;
                g->cell = g->index % 110;
                D_09AACBDC_download_task = D_09AA95D0_download_task + (g->page << 15);
                if (info.bitmapLeft < 0) {
                    info.bitmapLeft = 0;
                }
                cell = g->cell;
                D_09AACBCC_download_task = ((info.bitmapLeft + (cell % 11) * 22) << 6) + 0x40;
                D_09AACBD0_download_task = (((cell / 11) * 24) << 6) + (D_09AA95FC_download_task - (info.bitmapTop << 6));
                err = sceFontGetCharGlyphImage(D_09AA96F0_download_task, ucs, &D_09AACBC8_download_task);
                if (err != 0) {
                    printf(D_09A9D778_download_task, err);
                    return;
                }
                k = (u8) kind;
                if (k == 1) {
                    D_09AACBCC_download_task += 0x40;
                    err = sceFontGetCharGlyphImage(D_09AA96F0_download_task, ucs, &D_09AACBC8_download_task);
                    if (err != 0) {
                        printf(D_09A9D778_download_task, err);
                        return;
                    }
                }
                g->u = (g->cell % 11) * 22;
                g->v = (g->cell / 11) * 24;
                g->w = 21;
                g->h = 23;
                if ((u16) ucs == 0xBF) {
                    g->u -= 2;
                    g->v += 1;
                    g->w += 3;
                    g->h += 1;
                }
                func_09A69150_download_task(p, g->index + 1, k, cx, cy);
            } else {
                k = (u8) kind;
                func_09A69150_download_task(p, -1, k, cx, cy);
            }
        } else {
            k = (u8) kind;
            func_09A69150_download_task(p, g->index + 1, k, cx, cy);
        }
        if (k & 1) {
            cx += hw / 2.0f;
        } else {
            cx += cw;
        }
        p++;
        n++;
        str++;
    }
    if (D_09AA9710_download_task[0].glyph != 0) {
        func_09A68E30_download_task(D_09AA9710_download_task, color, arg2);
    }
}
