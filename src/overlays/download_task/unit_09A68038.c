/* unit_09A68038: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68038_download_task.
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

extern Entry D_09AA9140_download_task;
extern char D_09AB6928_download_task[];
extern void func_09A65AC8_download_task(Entry *, s8, Flags *, char *);
extern char *func_09A93D80_download_task(s32, s32);
extern void func_0880F178(char *, char *, s32);

void func_09A68038_download_task(Entry *e, Entry *c, Result *out) {
    switch (e->result) {
    default:
        out->data = 0;
        break;
    case 2:
    case 3:
    case 4:
        func_09A65AC8_download_task(&D_09AA9140_download_task, e->u.b.op, &e->flags, c->name);
        switch (e->code) {
        case 0:
        case 1:
        case 7:
        case 8:
            func_0880F178(D_09AB6928_download_task, func_09A93D80_download_task(2, 1), 0x200);
            break;
        case 2:
            func_0880F178(D_09AB6928_download_task, func_09A93D80_download_task(2, 2), 0x200);
            break;
        case 3:
            func_0880F178(D_09AB6928_download_task, func_09A93D80_download_task(2, 3), 0x200);
            break;
        case 4:
            func_0880F178(D_09AB6928_download_task, func_09A93D80_download_task(2, 4), 0x200);
            break;
        case 5:
            func_0880F178(D_09AB6928_download_task, func_09A93D80_download_task(2, 5), 0x200);
            break;
        case 6:
            func_0880F178(D_09AB6928_download_task, func_09A93D80_download_task(2, 6), 0x200);
            break;
        }
        out->data = (s32)D_09AB6928_download_task;
        break;
    case 7:
        func_09A65AC8_download_task(&D_09AA9140_download_task, e->u.b.op, &e->flags, 0);
        func_0880F178(D_09AB6928_download_task, func_09A93D80_download_task(2, 0), 0x200);
        out->data = (s32)D_09AB6928_download_task;
        break;
    }
    out->result = e->result;
}
