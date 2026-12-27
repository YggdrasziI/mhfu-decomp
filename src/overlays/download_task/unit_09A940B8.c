/* unit_09A940B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A940B8_download_task.
 */
#include "unk_types_boot.h"

typedef int s32;

extern Unk088AD1EC_0 D_09B895E0_download_task;
extern char *func_088AD378(Unk088AD1EC_0 *, s32);

char *func_09A940B8_download_task(s32 size) {
    return func_088AD378(&D_09B895E0_download_task, size);
}
