/* unit_09A67A40: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67A40_download_task.
 */
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Entry {
    struct Entry *next; /* 0x000 */
    char name[0x100];   /* 0x004 */
    s32 state;          /* 0x104 */
    Unk09A65AC8_2 flags;        /* 0x108 */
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
extern s32 func_09A94A60_download_task(char *);
extern s32 func_09A69CD8_download_task(void);
extern Entry *func_09A670C0_download_task(char *, s32, Unk09A65AC8_2 *);
extern s32 D_09AA9470_download_task[];

void func_09A67A40_download_task(Entry *e) {
    char name[0x100];
    Entry *c;
    char *job;

    func_09A940F8_download_task(name, e->name);
    if (func_09A94688_download_task(func_09A668A8_download_task(), name) == 0) {
        e->state = 6;
        e->result = 1;
        e->code = 0;
        e->cache = 0;
        return;
    }
    switch (func_09A94A60_download_task(name)) {
    case 2:
    case 3:
        if (func_09A69CD8_download_task() == 0) {
            return;
        }
        break;
    default:
        if (func_09A69D28_download_task() == 0) {
            return;
        }
        break;
    }
    c = func_09A670C0_download_task(name, e->u.b.op, &e->flags);
    if (c == 0) {
        return;
    }
    e->cache = c;
    switch (c->state) {
    case 5:
        e->state = 5;
        e->job = 0;
        break;
    case 3:
        e->state = 3;
        job = func_09A69C48_download_task();
        e->job = job;
        func_09A67820_download_task(job, c->name, D_09AA9470_download_task[*(s8 *)(job + 0x13A)], 0x4000, e->w110, 0, 0, 0);
        break;
    case 6:
        break;
    }
}
