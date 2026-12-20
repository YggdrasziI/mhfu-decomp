/* unit_09A67FF0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67FF0_download_task.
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

void func_09A67FF0_download_task(Entry *e, Entry *c, Result *out) {
    if (c->state == 3) {
        c->w110 = e->size;
    }
    c->state = 5;
    out->data = c->u.data;
    out->result = e->result;
    out->h6 = 0;
    out->h8 = 0;
    out->size = c->w110;
}
