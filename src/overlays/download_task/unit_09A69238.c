/* unit_09A69238: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69238_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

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

Glyph *func_09A69238_download_task(Glyph *g, u16 code, s32 kind) {
    do {
        if (g->code == code && g->kind == (u8) kind) {
            g->state = 1;
            break;
        }
        g = g->prev;
    } while (g != 0);
    return g;
}
