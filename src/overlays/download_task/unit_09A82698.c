/* unit_09A82698: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82698_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

void func_09A82698_download_task(void) {
    if (((D_09AAD6E0_download_task->unk20 & 4) >> 2) != 0 && ((D_09AAD6E0_download_task->unk20 & 2) >> 1) != 0) {
        D_09AAD6E0_download_task->unk22 = 0;
        D_09AAD6E0_download_task->unk24 = 0;
        D_09AAD6E0_download_task->unk26 = 0;
        D_09AAD6E0_download_task->unk28 = 0;
        D_09AAD6E0_download_task->unk73C = 1;
        D_09AAD6E0_download_task->unk73A = 2;
        D_09AAD6E0_download_task->unk73B = 2;
    } else if (((D_09AAD6E0_download_task->unk20 & 4) >> 2) == 0 && ((D_09AAD6E0_download_task->unk20 & 2) >> 1) != 0) {
        D_09AAD6E0_download_task->unk24 = 0;
        D_09AAD6E0_download_task->unk22 = 0;
        D_09AAD6E0_download_task->unk28 = 0;
        D_09AAD6E0_download_task->unk26 = 0;
        D_09AAD6E0_download_task->unk73C = 4;
        D_09AAD6E0_download_task->unk73A = 2;
        D_09AAD6E0_download_task->unk73B = 1;
    } else {
        D_09AAD6E0_download_task->unk22 = 0;
        D_09AAD6E0_download_task->unk24 = 0;
        D_09AAD6E0_download_task->unk26 = 0;
        D_09AAD6E0_download_task->unk28 = 0;
        D_09AAD6E0_download_task->unk73C = 4;
        D_09AAD6E0_download_task->unk73A = 1;
        D_09AAD6E0_download_task->unk73B = 1;
    }
}
