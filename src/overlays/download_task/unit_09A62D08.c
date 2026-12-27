/* unit_09A62D08: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62D08_download_task.
 */
#include "unk_types_boot.h"

typedef short s16;
typedef int s32;

extern Unk088AD1EC_0 D_09AA8988_download_task;
extern char D_09AA89B0_download_task[];
extern char D_09B795C0_download_task[];
extern void func_088AD1EC(Unk088AD1EC_0 *);

void func_09A62D08_download_task(s32 arg0, s32 arg1) {
    D_09AA8988_download_task.unk0 = 0x10;
    D_09AA8988_download_task.unk4 = D_09B795C0_download_task;
    D_09AA8988_download_task.unk8 = 0x10000;
    D_09AA8988_download_task.unkC = (Unk088AD1EC_0_C *)D_09AA89B0_download_task;
    D_09AA8988_download_task.unk10 = 0x40;
    D_09AA8988_download_task.unk14 = 0;
    D_09AA8988_download_task.unk16 = 2;
    func_088AD1EC(&D_09AA8988_download_task);
}
