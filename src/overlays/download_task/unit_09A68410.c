/* unit_09A68410: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68410_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 kind;
    u8 bits;
} Flags;

typedef struct Entry {
    struct Entry *next; /* 0x000 */
    char name[0x100];   /* 0x004 */
    s32 state;          /* 0x104 */
    Flags flags;        /* 0x108 */
    u8 pad10A[2];
    union {
        struct {
            s8 op;   /* 0x10C */
            s8 kind; /* 0x10D */
        } b;
        s32 data; /* 0x10C */
    } u;
    s32 w110;            /* 0x110 */
    struct Entry *cache; /* 0x114 */
    char *job;           /* 0x118 */
    s32 buf;             /* 0x11C */
    char *url;           /* 0x120 */
    s32 size;            /* 0x124 */
    s8 result;           /* 0x128 */
    s32 code;            /* 0x12C */
} Entry;

extern Entry D_09AA8F18_download_task;
extern s32 func_09A940F0_download_task(char *, char *);
extern u32 func_09A69D98_download_task(char *);

s32 func_09A68410_download_task(char **arg0) {
    Entry *e = &D_09AA8F18_download_task;

    for (;;) {
        e = e->next;
        if (e == 0 || e->state == 0) {
            break;
        }
        if (func_09A940F0_download_task(e->name, *arg0) != 0) {
            continue;
        }
        switch (e->state) {
        case 3:
            return func_09A69D98_download_task(e->job);
        case 1:
        case 4:
        case 6:
        case 7:
            return 0;
        case 2:
        case 5:
            return 100;
        case 0:
            break;
        }
    }
    return 0;
}
