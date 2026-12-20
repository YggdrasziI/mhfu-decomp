/* unit_09A69150: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69150_download_task.
 */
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

void func_09A69150_download_task(Char *p, s32 glyph, s32 kind, f32 x, f32 y) {
    p->glyph = glyph;
    p->kind = kind;
    p->x = x;
    p->y = y;
    p[1].glyph = 0;
}
