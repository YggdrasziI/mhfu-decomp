/* unit_09A659A0: module download_task (ULES01213)
 * Bounds (hypothesis): 0x09A659A0-0x09A67820, the functions of the linked lists of
 * records (pages, requests, buffers, jobs, cookies) and their callers. Five of them
 * are static: their callers match only when they see the definition.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 kind;
    u8 bits;
} Flags;

/* Common start of the records of every list, also the type of the list heads. */
typedef struct Entry {
    struct Entry *next; /* 0x000 */
    char name[0x100];   /* 0x004 */
    s32 used;           /* 0x104 */
    Flags flags;        /* 0x108 */
} Entry;                /* 0x10C */

typedef struct Request {
    struct Request *next; /* 0x000 */
    char name[0x100];     /* 0x004 */
    s32 used;             /* 0x104 */
    Flags flags;          /* 0x108 */
    char unk10A[2];       /* 0x10A */
    u8 type;              /* 0x10C */
    u8 unk10D;            /* 0x10D */
    char *path;           /* 0x110 */
    s32 unk114;           /* 0x114 */
    struct Transfer *unk118; /* 0x118 */
    u8 *unk11C;           /* 0x11C */
    char *unk120;         /* 0x120 */
    s32 unk124;           /* 0x124 */
    u8 unk128;            /* 0x128 */
    s32 unk12C;           /* 0x12C */
} Request;                /* 0x130 */

typedef struct Buffer {
    struct Buffer *next; /* 0x000 */
    char name[0x100];    /* 0x004 */
    s32 used;            /* 0x104 */
    Flags flags;         /* 0x108 */
    char *data;          /* 0x10C */
    s32 unk110;          /* 0x110 */
} Buffer;                /* 0x114 */

typedef struct Job {
    struct Job *next; /* 0x000 */
    char name[0x100]; /* 0x004 */
    s32 used;         /* 0x104 */
    Flags flags;      /* 0x108 */
    s32 unk10C;       /* 0x10C */
    s32 unk110;       /* 0x110 */
    void *unk114;     /* 0x114 */
    u16 unk118;       /* 0x118 */
    u16 unk11A;       /* 0x11A */
} Job;                /* 0x11C */

typedef struct Cookie {
    struct Cookie *next; /* 0x000 */
    char name[0x100];    /* 0x004 */
    s32 used;            /* 0x104 */
    Flags flags;         /* 0x108 */
    char unk10A[2];      /* 0x10A */
    char data[0x100];    /* 0x10C */
} Cookie;                /* 0x20C */

typedef struct Transfer {
    char unk000[8];
    u8 *unk008;       /* 0x008 */
    s32 unk00C;       /* 0x00C */
    char unk010[0xC];
    s8 unk01C;        /* 0x01C */
    s8 unk01D;        /* 0x01D */
    s32 unk020;       /* 0x020 */
    s32 unk024;       /* 0x024 */
    s32 unk028;       /* 0x028 */
    s8 unk02C;        /* 0x02C */
    s8 unk02D;        /* 0x02D */
    char unk02E[0x12E]; /* 0x02E */
    s8 unk15C;        /* 0x15C */
} Transfer;

/* List heads and the current page. */
extern Entry D_09AA8F18_download_task; /* Request */
extern Entry D_09AA9028_download_task; /* Cookie */
extern Entry *D_09AA9138_download_task;
extern Entry D_09AA9140_download_task; /* Entry */
extern Entry D_09AA9250_download_task; /* Job */
extern Entry D_09AA9360_download_task; /* Buffer */

/* Records. */
extern Cookie D_09AEFD40_download_task[16];
extern Request D_09AF1E00_download_task[40];
extern Entry D_09AF4D80_download_task[32];
extern Job D_09AF6F00_download_task[32];
extern Buffer D_09AF9280_download_task[3];
extern Request *D_09AA9490_download_task;
extern Cookie *D_09AA9498_download_task;
extern Entry *D_09AA94A0_download_task;
extern Job *D_09AA95C0_download_task;
extern Buffer *D_09AA95C8_download_task;

extern char D_09A99B58_download_task[];
extern char D_09A99B90_download_task[];
extern char D_09A99BB8_download_task[];
extern char D_09AA8F00_download_task[];
extern u8 D_09AA8F10_download_task;
extern u8 D_09AA8F11_download_task;
extern char *D_09AA9470_download_task;
extern char *D_09AA9474_download_task;
extern char *D_09AA9478_download_task;
extern char *D_09AA947C_download_task;
extern char *D_09AA9480_download_task;
extern char *D_09AA9484_download_task;
extern char *D_09AA9488_download_task;
extern char *D_09AA948C_download_task;
extern char D_09AA94A8_download_task[];
extern s32 D_09AAE508_download_task;
extern char D_09AAE510_download_task[];
extern char D_09AB6B40_download_task[];
extern char D_09ABEB40_download_task[];
extern char D_09AC6B40_download_task[];
extern char D_09ACED40_download_task[];
extern char D_09ACFD40_download_task[];
extern char D_09AD3D40_download_task[];
extern char D_09AD7D40_download_task[];
extern char D_09ADBD40_download_task[];
extern char D_09ADFD40_download_task[];
extern char D_09AE3D40_download_task[];
extern char D_09AE7D40_download_task[];
extern char D_09AEBD40_download_task[];

extern void memset(void *, s32, s32);
extern void memcpy(void *, const void *, u32);
extern int func_0880E8F0(char *, char *, ...);
extern u32 func_0880EDF8(char *);
extern void func_0880F178(char *, char *, s32);
extern Entry *func_09A65810_download_task(Entry *, char *);
extern Entry *func_09A65940_download_task(Entry *, char *);
extern void func_09A68570_download_task(void);
extern void func_09A792D0_download_task(void *);
extern s32 func_09A792F0_download_task(s32, s32, s32, u16 *, u16 *);
extern s32 func_09A793D0_download_task(s32, s32, s32, u16 *, u16 *);
extern s32 func_09A794B0_download_task(s32, s32, s32, u16 *, u16 *);
extern s32 func_09A940F0_download_task(char *, char *);
extern void func_09A940F8_download_task(char *, char *);
extern void func_09A94168_download_task(void);
extern s32 func_09A94A60_download_task(char *);
extern s32 func_09A94AD0_download_task(char *);
extern s32 func_09A94EE0_download_task(char *, char *, s32);
extern void func_09A95100_download_task(char *, s32);
extern void func_09A95218_download_task(u8 *, s32);

void func_09A66E08_download_task(void);
void func_09A671A0_download_task(Entry *list);

static inline void clear(Entry *e) {
    memset(e->name, 0, 0x100);
    e->used = 0;
    memset(&e->flags, 0, 2);
}

static inline void set(Entry *e, char *name) {
    func_09A940F8_download_task(e->name, name);
    e->used = 1;
}

static Entry *func_09A659A0_download_task(Entry *list, Entry *e) {
    Entry *p = list;

    if (p->next == e) {
        return e;
    }
    while (p->next != e) {
        p = p->next;
    }
    return p;
}

static Entry *func_09A659C8_download_task(Entry *list, Entry *e) {
    Entry *n = e->next;

    if (n == 0) {
        return e;
    }
    if (n->used != 0) {
        return n;
    }
    return e;
}

Entry *func_09A659F8_download_task(Entry *list, Entry *cur) {
    Entry *last = list;
    Entry *e;

    for (;;) {
        e = last->next;
        if (e == 0) {
            break;
        }
        last = e;
    }
    e = list->next;
    list->next = e->next;
    last->next = e;
    e->next = 0;
    clear(e);
    if (cur == e) {
        cur = list->next;
    }
    return cur;
}

Entry *func_09A65A88_download_task(Entry *list, Entry *cur) {
    for (;;) {
        if (list->next == cur) {
            break;
        }
        cur = func_09A659F8_download_task(list, cur);
    }
    return cur;
}

void func_09A65AC8_download_task(Entry *list, s8 op, Flags *flags, char *name) {
    switch (op) {
    case 4:
        D_09AA9138_download_task = func_09A659A0_download_task(list, D_09AA9138_download_task);
        break;
    case 5:
        D_09AA9138_download_task = func_09A659C8_download_task(list, D_09AA9138_download_task);
        break;
    case 6:
        D_09AA9138_download_task->flags = *flags;
        break;
    default:
        D_09AA9138_download_task = func_09A65A88_download_task(list, D_09AA9138_download_task);
        D_09AA9138_download_task = func_09A65940_download_task(list, name);
        D_09AA9138_download_task->flags = *flags;
        break;
    }
}

static void func_09A65BA8_download_task(Flags *f, u8 mask, s32 on) {
    if (on != 0) {
        f->bits |= mask;
    } else {
        f->bits &= ~mask;
    }
}

static u8 func_09A65BE0_download_task(Flags *f, u16 mask) {
    return f->bits & mask;
}

#pragma optimize_for_size off
Entry *func_09A65BF8_download_task(Entry *list, char *name) {
    Entry *p;
    Entry *prev;
    Entry *found;
    Entry *foundPrev;
    Entry *e;

    p = list;
    found = 0;
    foundPrev = 0;
    for (;;) {
        e = p->next;
        if (e == 0) {
            break;
        }
        prev = p;
        p = e;
        if (e->used == 0) {
            continue;
        }
        if (func_09A940F0_download_task(e->name, name) == 0) {
            found = e;
            foundPrev = prev;
            break;
        }
    }
    if (found != 0) {
        if (found != list->next) {
            foundPrev->next = found->next;
            found->next = list->next;
            list->next = found;
        }
        return found;
    }
    return 0;
}
#pragma optimize_for_size reset

Entry *func_09A65CC0_download_task(Entry *list) {
    Entry *last = 0;

    if (list->next->used == 0) {
        return last;
    }
    for (;;) {
        list = list->next;
        if (list == 0) {
            break;
        }
        if (list->used != 0) {
            last = list;
        }
    }
    return last;
}

void func_09A65D00_download_task(Entry *list, Entry *e) {
    Entry *prev = 0;
    Entry *n;

    for (;;) {
        n = list->next;
        if (n == 0) {
            break;
        }
        if (n == e) {
            prev = list;
        }
        list = n;
    }
    if (prev != 0) {
        if (e->next != 0) {
            prev->next = e->next;
            list->next = e;
            e->next = 0;
        }
        clear(e);
    }
}

Entry *func_09A65D90_download_task(Entry *list, char *name) {
    Entry *p = list;
    Entry *prev;
    Entry *e;

    for (;;) {
        e = p->next;
        if (e == 0) {
            return 0;
        }
        prev = p;
        p = e;
        if (e->used == 0) {
            break;
        }
    }
    if (prev != list) {
        prev->next = e->next;
        e->next = list->next;
        list->next = e;
    }
    set(e, name);
    return e;
}

void func_09A65E08_download_task(Buffer *e) {
    func_09A65D00_download_task(&D_09AA9360_download_task, (Entry *)e);
    memset(e->data, 0, 0x8000);
    e->unk110 = 0;
}

void func_09A65E50_download_task(Job *e) {
    func_09A65D00_download_task(&D_09AA9250_download_task, (Entry *)e);
    if (e->unk114 != 0) {
        func_09A792D0_download_task(e->unk114);
    }
    e->unk114 = 0;
    e->unk10C = 0;
    e->unk110 = 0;
    e->unk118 = 0;
    e->unk11A = 0;
}

void func_09A65EA8_download_task(Cookie *e) {
    func_09A65D00_download_task(&D_09AA9028_download_task, (Entry *)e);
    memset(e->data, 0, 0x100);
}

Entry *func_09A65EE8_download_task(char *name) {
    Entry *e;

    e = func_09A65BF8_download_task(&D_09AA9028_download_task, name);
    if (e == 0) {
        e = func_09A65D90_download_task(&D_09AA9028_download_task, name);
        if (e == 0) {
            func_09A65EA8_download_task((Cookie *)func_09A65CC0_download_task(&D_09AA9028_download_task));
            e = func_09A65D90_download_task(&D_09AA9028_download_task, name);
        }
    }
    e->used = 2;
    return e;
}

#pragma optimize_for_size off
void func_09A65F68_download_task(void) {
    s32 i;

    D_09AA95C8_download_task = D_09AF9280_download_task;
    D_09AA95C0_download_task = D_09AF6F00_download_task;
    D_09AA94A0_download_task = D_09AF4D80_download_task;
    D_09AA9490_download_task = D_09AF1E00_download_task;
    D_09AA9498_download_task = D_09AEFD40_download_task;
    D_09AA9470_download_task = D_09ACFD40_download_task;
    D_09AA9474_download_task = D_09AD3D40_download_task;
    D_09AA9478_download_task = D_09AD7D40_download_task;
    D_09AA947C_download_task = D_09ADBD40_download_task;
    D_09AA9480_download_task = D_09ADFD40_download_task;
    D_09AA9484_download_task = D_09AE3D40_download_task;
    D_09AA9488_download_task = D_09AE7D40_download_task;
    D_09AA948C_download_task = D_09AEBD40_download_task;
    memset(D_09AA95C8_download_task, 0, 0x33C);
    D_09AA9360_download_task.next = (Entry *)D_09AA95C8_download_task;
    D_09AA95C8_download_task[0].next = &D_09AA95C8_download_task[1];
    D_09AA95C8_download_task[1].next = &D_09AA95C8_download_task[2];
    D_09AA95C8_download_task[0].data = D_09AB6B40_download_task;
    D_09AA95C8_download_task[1].data = D_09ABEB40_download_task;
    D_09AA95C8_download_task[2].data = D_09AC6B40_download_task;
    memset(D_09AA95C0_download_task, 0, 0x2380);
    D_09AA9250_download_task.next = (Entry *)D_09AA95C0_download_task;
    for (i = 0; i < 31; i++) {
        D_09AA95C0_download_task[i].next = &D_09AA95C0_download_task[i + 1];
    }
    memset(D_09AA94A8_download_task, 0, 0x114);
    memset(D_09AA94A0_download_task, 0, 0x2180);
    D_09AA9140_download_task.next = D_09AA94A0_download_task;
    D_09AA9138_download_task = D_09AA94A0_download_task;
    for (i = 0; i < 31; i++) {
        D_09AA94A0_download_task[i].next = &D_09AA94A0_download_task[i + 1];
    }
    memset(D_09AA9490_download_task, 0, 0x2F80);
    D_09AA8F18_download_task.next = (Entry *)D_09AA9490_download_task;
    for (i = 0; i < 39; i++) {
        D_09AA9490_download_task[i].next = &D_09AA9490_download_task[i + 1];
    }
    memset(D_09AA9498_download_task, 0, 0x20C0);
    D_09AA9028_download_task.next = (Entry *)D_09AA9498_download_task;
    for (i = 0; i < 15; i++) {
        D_09AA9498_download_task[i].next = &D_09AA9498_download_task[i + 1];
    }
    memset(D_09AA8F00_download_task, 0, 0x14);
    func_09A94168_download_task();
    func_09A66E08_download_task();
}
#pragma optimize_for_size reset

void func_09A66570_download_task(void) {
    func_09A671A0_download_task(&D_09AA9250_download_task);
}

char *func_09A66580_download_task(void) {
    Entry *e;
    Request *r;

    e = func_09A659A0_download_task(&D_09AA9140_download_task, D_09AA9138_download_task);
    r = (Request *)func_09A65810_download_task(&D_09AA8F18_download_task, e->name);
    if (r == 0) {
        return 0;
    }
    func_09A68570_download_task();
    r->used = 4;
    if (e == D_09AA9138_download_task) {
        r->type = 6;
        r->unk10D = 1;
        r->path = D_09AA9138_download_task->name;
        r->flags = e->flags;
    } else {
        r->type = 4;
        r->unk10D = 1;
        r->path = D_09AA9138_download_task->name;
        r->flags = e->flags;
    }
    return e->name;
}

s32 func_09A66660_download_task(void) {
    Entry *e = D_09AA9138_download_task;

    return e != func_09A659A0_download_task(&D_09AA9140_download_task, e);
}

char *func_09A66690_download_task(void) {
    Entry *e;
    Request *r;

    e = func_09A659C8_download_task(&D_09AA9140_download_task, D_09AA9138_download_task);
    r = (Request *)func_09A65810_download_task(&D_09AA8F18_download_task, e->name);
    if (r == 0) {
        return 0;
    }
    func_09A68570_download_task();
    r->used = 4;
    if (e == D_09AA9138_download_task) {
        r->type = 6;
        r->unk10D = 1;
        r->path = D_09AA9138_download_task->name;
        r->flags = e->flags;
    } else {
        r->type = 5;
        r->unk10D = 1;
        r->path = e->name;
        r->flags = e->flags;
    }
    return e->name;
}

s32 func_09A66770_download_task(void) {
    Entry *e = D_09AA9138_download_task;

    return e != func_09A659C8_download_task(&D_09AA9140_download_task, e);
}

static Flags *func_09A667A0_download_task(void) {
    return &D_09AA9138_download_task->flags;
}

char *func_09A667B0_download_task(void) {
    Request *r;

    r = (Request *)func_09A65810_download_task(&D_09AA8F18_download_task, D_09AA9138_download_task->name);
    if (r == 0) {
        return 0;
    }
    func_09A68570_download_task();
    r->used = 4;
    r->type = 6;
    r->unk10D = 1;
    r->path = D_09AA9138_download_task->name;
    r->flags.kind = ++D_09AA8F10_download_task;
    r->flags.bits = func_09A667A0_download_task()->bits;
    return D_09AA9138_download_task->name;
}

s32 func_09A66858_download_task(void) {
    if (func_09A65BE0_download_task(func_09A667A0_download_task(), 1)) {
        return 0;
    }
    func_09A65BE0_download_task(func_09A667A0_download_task(), 2);
    return 1;
}

char *func_09A668A8_download_task(void) {
    return D_09AA9138_download_task->name;
}

char *func_09A668B8_download_task(void) {
    return ((Cookie *)D_09AA9028_download_task.next)->data;
}

s32 func_09A668C8_download_task(void) {
    if (func_09A65BE0_download_task(func_09A667A0_download_task(), 8)) {
        return 1;
    }
    if (func_09A65BE0_download_task(func_09A667A0_download_task(), 4)) {
        return 1;
    }
    func_09A65BE0_download_task(func_09A667A0_download_task(), 0x10);
    return 0;
}

s32 func_09A66940_download_task(char **name) {
    Request *r;

    r = (Request *)func_09A65810_download_task(&D_09AA8F18_download_task, *name);
    if (r == 0) {
        return 0;
    }
    func_09A68570_download_task();
    r->used = 4;
    r->type = 1;
    r->unk10D = 1;
    r->path = func_09A668A8_download_task();
    r->flags.kind = ++D_09AA8F10_download_task;
    r->flags.bits = 0;
    return 1;
}

s32 func_09A669C8_download_task(char **name) {
    Request *r;

    r = (Request *)func_09A65810_download_task(&D_09AA8F18_download_task, *name);
    if (r == 0) {
        return 0;
    }
    func_09A68570_download_task();
    r->used = 4;
    r->type = 3;
    r->unk10D = 1;
    r->path = func_09A668A8_download_task();
    r->flags.kind = ++D_09AA8F10_download_task;
    r->flags.bits = 0;
    func_09A65BA8_download_task(&r->flags, 1, 1);
    return 1;
}

s32 func_09A66A60_download_task(char *key, char *value) {
    char buf[0x100];
    s32 pos;
    u32 keyLen;
    u32 valueLen;

    pos = func_0880EDF8(D_09ACED40_download_task);
    keyLen = func_0880EDF8(key);
    valueLen = func_0880EDF8(value);
    if ((s32)(valueLen + (pos + keyLen) + 2) > 0xFFF) {
        return -1;
    }
    if (valueLen > 0xFF || keyLen >= 0x100) {
        return -1;
    }
    if (pos != 0) {
        D_09ACED40_download_task[pos] = '&';
        pos++;
        D_09ACED40_download_task[pos] = 0;
    }
    if (func_09A65BE0_download_task(func_09A667A0_download_task(), 8)) {
        memset(buf, 0, 0x100);
        func_0880F178(buf, key, 0xFF);
        func_09A95100_download_task(buf, 0x100);
        pos += func_09A94EE0_download_task(&D_09ACED40_download_task[pos], buf, 0x1000 - pos);
        D_09ACED40_download_task[pos] = '=';
        pos++;
        D_09ACED40_download_task[pos] = 0;
        memset(buf, 0, 0x100);
        func_0880F178(buf, value, 0xFF);
        func_09A95100_download_task(buf, 0x100);
        pos += func_09A94EE0_download_task(&D_09ACED40_download_task[pos], buf, 0x1000 - pos);
        D_09ACED40_download_task[pos] = 0;
    } else {
        memcpy(&D_09ACED40_download_task[pos], key, keyLen);
        pos += keyLen;
        D_09ACED40_download_task[pos] = '=';
        pos++;
        D_09ACED40_download_task[pos] = 0;
        pos += func_09A94EE0_download_task(&D_09ACED40_download_task[pos], value, 0x1000 - pos);
        D_09ACED40_download_task[pos] = 0;
    }
    return pos;
}

s32 func_09A66C68_download_task(char *name, char *value) {
    u32 nameLen = func_0880EDF8(name);
    u32 valueLen = func_0880EDF8(value);

    if (valueLen + (D_09AAE508_download_task + nameLen) + 0x34 > 0x8400) {
        return -1;
    }
    D_09AAE508_download_task += func_0880E8F0(D_09AAE510_download_task + D_09AAE508_download_task,
                                              D_09A99B58_download_task, D_09A99B90_download_task, name, value);
    return D_09AAE508_download_task;
}

s32 func_09A66D10_download_task(char *arg0, s32 arg1, char *arg2, char *arg3) {
    u32 len = func_0880EDF8(arg2);
    u32 len2 = func_0880EDF8(arg3);

    if (arg1 + (len2 + (D_09AAE508_download_task + len) + 0x67) > 0x8400) {
        return -1;
    }
    D_09AAE508_download_task += func_0880E8F0(D_09AAE510_download_task + D_09AAE508_download_task, D_09A99BB8_download_task, D_09A99B90_download_task, arg2, arg3);
    memcpy(D_09AAE510_download_task + D_09AAE508_download_task, arg0, arg1);
    D_09AAE508_download_task += arg1;
    return D_09AAE508_download_task;
}

void func_09A66E08_download_task(void) {
    memset(D_09ACED40_download_task, 0, 0x1000);
    D_09AAE508_download_task = 0;
}

s32 func_09A66E38_download_task(char **name) {
    Request *r = (Request *)func_09A65810_download_task(&D_09AA8F18_download_task, *name);

    if (r == 0) {
        return 0;
    }
    r->used = 4;
    r->type = 1;
    r->unk10D = 2;
    r->path = func_09A668A8_download_task();
    r->flags = *func_09A667A0_download_task();
    if (func_09A94AD0_download_task(*name) == 0) {
        r->used = 6;
        r->unk128 = 1;
        r->unk12C = 0;
    }
    return 1;
}

s32 func_09A66EE0_download_task(char **name, u8 *data, s32 size) {
    Request *r = (Request *)func_09A65810_download_task(&D_09AA8F18_download_task, *name);

    if (r == 0) {
        return 0;
    }
    func_09A68570_download_task();
    r->used = 4;
    r->type = 3;
    r->unk10D = 3;
    r->path = func_09A668A8_download_task();
    r->flags = *func_09A667A0_download_task();
    r->unk11C = data;
    r->unk124 = size;
    return 1;
}

Entry *func_09A66F80_download_task(char *name, s32 type, Flags *flags) {
    Entry *e;

    switch (func_09A94A60_download_task(name)) {
    case 4:
        if (type == 1) {
            type = 2;
        }
        break;
    default:
        break;
    }
    e = func_09A65BF8_download_task(&D_09AA9360_download_task, name);
    switch (type) {
    case 4:
    case 5:
        if (e == 0 && func_09A65BE0_download_task(flags, 1)) {
            return 0;
        }
    case 1:
        if (e != 0) {
            return e;
        }
        break;
    case 6:
        if (func_09A65BE0_download_task(flags, 1)) {
            return 0;
        }
        break;
    case 0:
    case 2:
    case 3:
        break;
    }
    if (e == 0) {
        e = func_09A65D90_download_task(&D_09AA9360_download_task, name);
        if (e == 0) {
            func_09A65E08_download_task((Buffer *)func_09A65CC0_download_task(&D_09AA9360_download_task));
            e = func_09A65D90_download_task(&D_09AA9360_download_task, name);
        }
    }
    e->used = 3;
    return e;
}

Entry *func_09A670C0_download_task(char *name, s32 arg1, Flags *flags) {
    Entry *e = func_09A65BF8_download_task(&D_09AA9250_download_task, name);

    if (e != 0) {
        if (e->used == 5) {
            if (D_09AA8F11_download_task != 0 && e->flags.kind != flags->kind) {
                func_09A65E50_download_task((Job *)e);
                return 0;
            }
            return e;
        }
        return 0;
    }
    if (e == 0) {
        e = func_09A65D90_download_task(&D_09AA9250_download_task, name);
        if (e == 0) {
            func_09A65E50_download_task((Job *)func_09A65CC0_download_task(&D_09AA9250_download_task));
            e = func_09A65D90_download_task(&D_09AA9250_download_task, name);
        }
    }
    e->used = 3;
    return e;
}

#pragma optimize_for_size off
void func_09A671A0_download_task(Entry *list) {
    Entry *e;

    for (e = func_09A65CC0_download_task(list); e != 0; e = func_09A65CC0_download_task(list)) {
        func_09A65E50_download_task((Job *)e);
    }
}
#pragma optimize_for_size reset

s32 func_09A671F0_download_task(Job *job) {
    s32 r;
    Entry *e;

    while (1) {
        switch (func_09A94AD0_download_task(job->name)) {
        case 2:
            r = func_09A792F0_download_task(job->unk10C, job->unk110, 0, &job->unk118, &job->unk11A);
            break;
        case 5:
            r = func_09A793D0_download_task(job->unk10C, job->unk110, 0, &job->unk118, &job->unk11A);
            break;
        case 6:
            r = func_09A794B0_download_task(job->unk10C, job->unk110, 0, &job->unk118, &job->unk11A);
            break;
        case 3:
        default:
            r = -2;
            break;
        }
        switch (r) {
        case -1:
            e = func_09A65CC0_download_task(&D_09AA9250_download_task);
            if (e == 0) {
                job->used = 6;
                job->unk114 = 0;
                return 5;
            }
            if (e->flags.kind == func_09A667A0_download_task()->kind) {
                job->used = 6;
                job->unk114 = 0;
                return 5;
            }
            func_09A65E50_download_task((Job *)e);
            break;
        case -2:
        case -3:
            job->used = 6;
            job->unk114 = 0;
            return 5;
        default:
            job->unk114 = (void *)r;
            return 0;
        }
    }
}

#pragma optimize_for_size off
s32 func_09A67350_download_task(Request *r) {
    s32 utf;
    s32 utfLeft;
    s32 sjis;
    s32 sjisLeft;
    s32 euc;
    s32 eucLeft;
    u8 *p;
    s32 n;

    n = r->unk124;
    p = r->unk11C;
    utf = 1;
    utfLeft = 0;
    sjis = 1;
    sjisLeft = 0;
    euc = 1;
    eucLeft = 0;
    for (; n > 0; n--, p++) {
        if (utf) {
            if (utfLeft == 0) {
                s32 c = *p;
                if (c >= 0x80) {
                    if ((c & 0xC0) != 0x80) {
                        if ((c & 0xFC) == 0xFC) {
                            utfLeft = 5;
                        } else if ((c & 0xF8) == 0xF8) {
                            utfLeft = 4;
                        } else if ((c & 0xF0) == 0xF0) {
                            utfLeft = 3;
                        } else if ((c & 0xE0) == 0xE0) {
                            utfLeft = 2;
                        } else if ((c & 0xC0) == 0xC0) {
                            utfLeft = 1;
                        }
                    } else {
                        utf = 0;
                    }
                }
            } else {
                s32 c = *p;
                if ((c & 0xC0) != 0x80) {
                    utf = 0;
                } else {
                    utfLeft--;
                    if (c < 0x80 || c > 0xBF) {
                        utf = 0;
                    }
                }
            }
        }
        if (sjis) {
            if (sjisLeft == 0) {
                s32 c = *p;
                if (c >= 0x80 && !(c >= 0xA1 && c <= 0xDF)) {
                    if ((c >= 0x81 && c <= 0x9F) || (c >= 0xE0 && c <= 0xEF)) {
                        sjisLeft = 1;
                    } else {
                        sjis = 0;
                    }
                }
            } else {
                s32 c = *p;
                if ((c < 0x40 || c > 0x7E) && (c < 0x80 || c > 0xFC)) {
                    sjis = 0;
                } else {
                    sjisLeft--;
                }
            }
        }
        if (euc) {
            if (eucLeft == 0) {
                s32 c = *p;
                if (c >= 0x80) {
                    if (c == 0x8F) {
                        eucLeft = 2;
                    } else if (c == 0x8E) {
                        eucLeft = 1;
                    } else if (c >= 0xA0 && c <= 0xFF) {
                        eucLeft = 1;
                    } else {
                        euc = 0;
                    }
                }
            } else {
                s32 c = *p;
                if (c <= 0x9F) {
                    euc = 0;
                } else {
                    eucLeft--;
                }
            }
        }
    }
    if (sjis) {
        return 1;
    }
    if (euc) {
        return 2;
    }
    return 3;
}
#pragma optimize_for_size reset

void func_09A67618_download_task(Request *r) {
    Transfer *t = r->unk118;

    if (t->unk15C != 2) {
        return;
    }
    if (t->unk01D != 0) {
        t->unk02C = 9;
        t->unk028 = 6;
    }
    switch (t->unk02C) {
    case 0:
        r->used = 5;
        r->unk11C = t->unk008;
        r->unk124 = t->unk020;
        r->unk128 = 0;
        r->unk12C = t->unk028;
        r->unk120 = t->unk02E;
        if (t->unk01C != 0) {
            if (t->unk02D == 0) {
                t->unk02D = func_09A67350_download_task(r);
            }
            func_09A65BA8_download_task(&r->flags, 8, 0);
            func_09A65BA8_download_task(&r->flags, 4, 0);
            func_09A65BA8_download_task(&r->flags, 0x10, 0);
            switch (t->unk02D) {
            case 2:
                func_09A65BA8_download_task(&r->flags, 8, 1);
                func_09A95218_download_task(r->unk11C, t->unk00C);
                break;
            case 1:
            default:
                func_09A65BA8_download_task(&r->flags, 4, 1);
                break;
            case 3:
                func_09A65BA8_download_task(&r->flags, 0x10, 1);
                break;
            }
        }
        if (t->unk024 != 0) {
            r->unk128 = 8;
        }
        break;
    case 4:
        r->used = 6;
        r->unk128 = 2;
        r->unk12C = t->unk028;
        break;
    case 5:
    case 7:
        r->used = 6;
        r->unk128 = 3;
        r->unk12C = t->unk028;
        break;
    case 6:
        r->used = 6;
        r->unk128 = 4;
        r->unk12C = t->unk028;
        break;
    case 1:
    case 2:
    case 3:
    case 8:
        r->used = 6;
        r->unk128 = 1;
        r->unk12C = t->unk028;
        break;
    case 9:
        r->used = 7;
        r->unk128 = 6;
        r->unk12C = t->unk028;
        break;
    }
}
