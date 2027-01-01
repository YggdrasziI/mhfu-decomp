/* unit_09A940D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A940D8_download_task.
 */
typedef int s32;

#include "unk_types_boot.h"

extern Unk088AD1EC_0 D_09B895E0_download_task;
extern char *func_088AD4EC(Unk088AD1EC_0 *, char *, s32);

char *func_09A940D8_download_task(char *addr, s32 size) {
    return func_088AD4EC(&D_09B895E0_download_task, addr, size);
}
