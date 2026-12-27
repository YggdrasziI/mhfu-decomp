/* unit_09A94050: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94050_download_task.
 */
#include "unk_types_boot.h"

typedef short s16;
typedef int s32;

extern Unk088AD1EC_0 D_09B895E0_download_task;
extern char D_09B89608_download_task[];
extern char D_09AF95C0_download_task[];
extern void func_088AD1EC(Unk088AD1EC_0 *);

void func_09A94050_download_task(void) {
    D_09B895E0_download_task.unk0 = 0x10;
    D_09B895E0_download_task.unk4 = D_09AF95C0_download_task;
    D_09B895E0_download_task.unk8 = 0x80000;
    D_09B895E0_download_task.unkC = (Unk088AD1EC_0_C *)D_09B89608_download_task;
    D_09B895E0_download_task.unk10 = 0x400;
    D_09B895E0_download_task.unk14 = 1;
    D_09B895E0_download_task.unk16 = 1;
    func_088AD1EC(&D_09B895E0_download_task);
}
