/* unit_09A65860: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65860_download_task.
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

extern void memset(void *, s32, s32);

static inline void clear(Entry *e) {
    memset(e->name, 0, 0x100);
    e->used = 0;
    memset(&e->flags, 0, 2);
}

void func_09A65860_download_task(Entry *list, Entry *e) {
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
