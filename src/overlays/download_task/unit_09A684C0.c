/* unit_09A684C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A684C0_download_task.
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
extern s32 func_09A69D68_download_task(char *);
extern void func_09A658F0_download_task(Entry *);

s32 func_09A684C0_download_task(void) {
    Entry *e;
    Entry *p = D_09AA8F18_download_task.next;
    s32 n = 0;

    for (;;) {
        if (p == 0 || p->state == 0) {
            break;
        }
        e = p;
        p = p->next;
        n++;
        switch (e->state) {
        case 5:
        case 7:
        case 6:
            if (e->job != 0) {
                func_09A69D68_download_task(e->job);
                e->job = 0;
            }
            func_09A658F0_download_task(e);
            break;
        }
    }
    return n;
}
