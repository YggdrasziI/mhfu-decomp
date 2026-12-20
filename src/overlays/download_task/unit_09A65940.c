/* unit_09A65940: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65940_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u8 kind;
    u8 bits;
} Flags;

typedef struct Entry {
    struct Entry *next; /* 0x000 */
    char name[0x100];   /* 0x004 */
    s32 used;           /* 0x104 */
    Flags flags;        /* 0x108 */
} Entry;

extern void func_09A940F8_download_task(char *, char *);

static inline void set(Entry *e, char *name) {
    func_09A940F8_download_task(e->name, name);
    e->used = 1;
}

Entry *func_09A65940_download_task(Entry *list, char *name) {
    Entry *e = list;
    Entry *prev = 0;
    Entry *n;

    for (;;) {
        n = e->next;
        if (n == 0) {
            break;
        }
        prev = e;
        e = n;
    }
    e->next = list->next;
    list->next = e;
    prev->next = 0;
    set(e, name);
    return e;
}
