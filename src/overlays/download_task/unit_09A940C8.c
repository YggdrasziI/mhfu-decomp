/* unit_09A940C8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A940C8_download_task.
 */
#include "unk_types_boot.h"

typedef int s32;

extern Unk088AD1EC_0 D_09B895E0_download_task;
extern void func_088AD46C(Unk088AD1EC_0 *, char *);

void func_09A940C8_download_task(char *addr) {
    func_088AD46C(&D_09B895E0_download_task, addr);
}
