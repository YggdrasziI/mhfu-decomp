/* unit_09A8CE90: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8CE90_download_task.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Colour names. */
typedef struct Color {
    char *name;
    u8 len;
    u8 r;
    u8 g;
    u8 b;
} Color;

extern u8 D_09A9F960_download_task[]; /* value of a hexadecimal digit + 1 */
extern u8 D_09A9FA60_download_task[]; /* lower case */
extern Color D_09AA0428_download_task[];
extern char D_09AA08C0_download_task[]; /* "#" */

extern s32 strlen(char *);
extern s32 strncmp(char *, char *, u32);

static inline u8 hex(u8 c) {
    return D_09A9F960_download_task[c];
}

s32 func_09A8CE90_download_task(char *s) {
    char buf[0x100];
    s32 value = 0;
    s32 len = strlen(s);
    s32 i;
    s32 j;
    char *p;
    Color *c;

    if (strncmp(s, D_09AA08C0_download_task, 1) == 0) {
        for (i = 1, p = s + 1; i < len; i++, p++) {
            s32 d = hex((u8)*p);
            if (d != 0) {
                value = (value << 4) + ((u8)d - 1);
            }
        }
        return value;
    }
    len = strlen(s);
    for (j = 0; j < len; j++) {
        buf[j] = D_09A9FA60_download_task[(u8)s[j]];
    }
    buf[j] = 0;
    for (c = D_09AA0428_download_task, i = 0; i < 0x93; i++, c++) {
        if (strncmp(buf, c->name, c->len) == 0) {
            return (c->r << 16) + (c->g << 8) + c->b;
        }
    }
    return -1;
}
