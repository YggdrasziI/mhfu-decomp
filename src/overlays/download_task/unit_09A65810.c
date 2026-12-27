/* unit_09A65810: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65810_download_task.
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

Unk09A65810_0 *func_09A65810_download_task(Unk09A65810_0 *list, char *name) {
    Unk09A65810_0 *e;

    for (;;) {
        e = list->unk0;
        if (e == 0) {
            return 0;
        }
        list = e;
        if (e->unk104 == 0) {
            break;
        }
    }
    set(e, name);
    return e;
}
