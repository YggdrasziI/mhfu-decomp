/* unit_09A68E30: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68E30_download_task.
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

extern void func_089079D0(s32);
extern void func_08907CEC(u32);
extern void func_08907EBC(s32, s32, s32, s32);
extern void func_08907EF8(s32, void *);
extern void func_08907DD0(s32, s32);
extern void func_08907D68(s32, s32, s32, s32);
extern void func_08907DA4(s32, s32);
extern void func_08907E3C(s32, s32, s32, s32, void *);
extern void func_08907A28(s32);
extern void func_09A68D28_download_task(u32, u32, u32, u32, u16, u16, u16, u16);

extern u32 D_09A9D600_download_task[];
extern f32 D_09AA9708_download_task;
extern f32 D_09AA9700_download_task;
extern char *D_09AA95D0_download_task;
extern Glyph D_09AAB728_download_task[];

void func_09A68E30_download_task(Char *p, u32 color, s32 unused) {
    u32 w;
    u32 h;

    func_089079D0(9);
    func_08907CEC(color | 0xFF000000);
    func_08907EBC(2, 0, 0xFF, 0);
    func_08907EF8(3, D_09A9D600_download_task);
    func_08907DD0(0, 1);
    func_08907D68(4, 0, 0, 0);
    func_08907DA4(1, 1);
    w = (u16) (u32) (22.0f * D_09AA9708_download_task);
    h = (u16) (D_09AA9700_download_task < 1.0f ? (u32) (24.0f * D_09AA9700_download_task) : (u32) (22.0f * D_09AA9700_download_task));
    if (p->glyph != 0) do {
        Glyph *g = &D_09AAB728_download_task[p->glyph - 1];

        if (p->glyph > 0) {
            u16 u1;
            u16 v1;

            func_08907E3C(0, 0x100, 0x100, 0x100, D_09AA95D0_download_task + (g->page << 15));
            u1 = g->u + g->w;
            v1 = g->v + g->h;
            func_09A68D28_download_task((u32) p->x, (u32) p->y, p->kind == 1 ? (u32) ((f32) w / 2.0f) : w, h, g->u, g->v, u1, v1);
        }
        p++;
    } while (p->glyph != 0);
    func_08907A28(9);
}
