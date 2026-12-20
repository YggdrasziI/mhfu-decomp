/* unit_09A68228: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68228_download_task.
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

typedef struct {
    s32 data;   /* 0x0 */
    s8 result;  /* 0x4 */
    s16 h6;     /* 0x6 */
    s16 h8;     /* 0x8 */
    s32 size;   /* 0xC */
} Result;

extern Entry D_09AA8F18_download_task;
extern Result D_09AA8F00_download_task;
extern s8 D_09AA8F04_download_task;
extern s32 func_09A940F0_download_task(char *, char *);
extern void func_09A67E20_download_task(Entry *, Entry *, Result *);
extern void func_09A67F18_download_task(Entry *, Entry *, Result *);
extern void func_09A67FF0_download_task(Entry *, Entry *, Result *);
extern void func_09A68038_download_task(Entry *, Entry *, Result *);
extern void func_09A65E08_download_task(Entry *);
extern void func_09A65E50_download_task(Entry *);
extern s32 func_09A69D68_download_task(char *);
extern void func_09A658F0_download_task(Entry *);

Result *func_09A68228_download_task(char **arg0) {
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
        case 5:
            switch (e->u.b.kind) {
            case 1:
                func_09A67E20_download_task(e, e->cache, &D_09AA8F00_download_task);
                break;
            case 2:
                func_09A67F18_download_task(e, e->cache, &D_09AA8F00_download_task);
                break;
            case 3:
                func_09A67FF0_download_task(e, e->cache, &D_09AA8F00_download_task);
                break;
            }
            if (e->job != 0) {
                func_09A69D68_download_task(e->job);
                e->job = 0;
            }
            func_09A658F0_download_task(e);
            return &D_09AA8F00_download_task;
        case 6:
            switch (e->u.b.kind) {
            case 1:
                func_09A68038_download_task(e, e->cache, &D_09AA8F00_download_task);
                if (e->cache != 0) {
                    func_09A65E08_download_task(e->cache);
                }
                break;
            case 2:
                D_09AA8F00_download_task.data = 0;
                D_09AA8F04_download_task = e->result;
                if (e->cache != 0) {
                    func_09A65E50_download_task(e->cache);
                }
                break;
            case 3:
                D_09AA8F00_download_task.data = 0;
                D_09AA8F04_download_task = e->result;
                break;
            }
            if (e->job != 0) {
                func_09A69D68_download_task(e->job);
                e->job = 0;
            }
            func_09A658F0_download_task(e);
            return &D_09AA8F00_download_task;
        }
    }
    return 0;
}
