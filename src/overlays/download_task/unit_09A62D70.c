/* unit_09A62D70: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62D70_download_task.
 */
#include "unk_types_boot.h"

typedef int s32;
typedef unsigned int u32;

extern Unk088AD1EC_0 D_09AA8988_download_task;
extern char *func_088AD378(Unk088AD1EC_0 *, s32);
extern void *memset(void *, s32, u32);

void *func_09A62D70_download_task(void *opaque, u32 items, u32 size) {
    u32 n = items * size;
    void *p;

    p = func_088AD378(&D_09AA8988_download_task, n);
    if (p == 0) {
        return 0;
    }
    memset(p, 0, n);
    return p;
}
