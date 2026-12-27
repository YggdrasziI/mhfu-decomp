/* unit_09A65940: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65940_download_task.
 */
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09A940F8_download_task(char *, char *);

static inline void set(Unk09A65810_0 *e, char *name) {
    func_09A940F8_download_task(e->unk4, name);
    e->unk104 = 1;
}

Unk09A65810_0 *func_09A65940_download_task(Unk09A65810_0 *list, char *name) {
    Unk09A65810_0 *e = list;
    Unk09A65810_0 *prev = 0;
    Unk09A65810_0 *n;

    for (;;) {
        n = e->unk0;
        if (n == 0) {
            break;
        }
        prev = e;
        e = n;
    }
    e->unk0 = list->unk0;
    list->unk0 = e;
    prev->unk0 = 0;
    set(e, name);
    return e;
}
