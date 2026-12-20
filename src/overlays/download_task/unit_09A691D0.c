/* unit_09A691D0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A691D0_download_task.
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

extern Glyph *D_09AAB718_download_task; /* free list */
extern Glyph *D_09AAB720_download_task; /* most recent */
extern Glyph *D_09AAB710_download_task; /* oldest */

void func_09A691D0_download_task(Glyph *g) {
    if (g->next != 0) {
        if (g->prev != 0) {
            g->prev->next = g->next;
            g->next->prev = g->prev;
        } else {
            g->next->prev = 0;
            D_09AAB710_download_task = g->next;
        }
        D_09AAB720_download_task->next = g;
        g->prev = D_09AAB720_download_task;
        g->next = 0;
        D_09AAB720_download_task = g;
    }
}
