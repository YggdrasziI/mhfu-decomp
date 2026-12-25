/* unit_09A67B98: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67B98_download_task.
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
    char *w110;            /* 0x110 */
    struct Entry *cache; /* 0x114 */
    char *job;           /* 0x118 */
    s32 buf;             /* 0x11C */
    char *url;           /* 0x120 */
    s32 size;            /* 0x124 */
    s8 result;           /* 0x128 */
    s32 code;            /* 0x12C */
} Entry;

extern void func_09A940F8_download_task(char *, char *);
extern char *func_09A668A8_download_task(void);
extern char *func_09A94688_download_task(char *, char *);
extern s32 func_09A69D28_download_task(void);
extern char *func_09A69C48_download_task(void);
extern void func_09A67820_download_task(char *, char *, s32, s32, char *, s32, char *, s32);
extern void memset(void *, s32, s32);
extern Entry D_09AA94A8_download_task;
extern char D_09AA94AC_download_task[];
extern s32 D_09AA95AC_download_task;
extern s32 D_09AA95B4_download_task;
extern s32 D_09AA95B8_download_task;
extern char D_09ACED40_download_task[];

void func_09A67B98_download_task(Entry *e) {
    char name[0x100];

    func_09A940F8_download_task(name, e->name);
    if (func_09A94688_download_task(func_09A668A8_download_task(), name) == 0) {
        e->state = 6;
        e->result = 1;
        e->code = 0;
        e->cache = 0;
        return;
    }
    if (func_09A69D28_download_task() == 0) {
        return;
    }
    memset(&D_09AA94A8_download_task, 0, 0x114);
    func_09A940F8_download_task(D_09AA94AC_download_task, name);
    D_09AA95AC_download_task = 3;
    D_09AA95B4_download_task = e->buf;
    D_09AA95B8_download_task = e->size;
    e->cache = &D_09AA94A8_download_task;
    e->state = 3;
    e->job = func_09A69C48_download_task();
    func_09A67820_download_task(e->job, D_09AA94AC_download_task, D_09AA95B4_download_task, D_09AA95B8_download_task, e->w110, e->u.b.op == 3, D_09ACED40_download_task, 0);
}
