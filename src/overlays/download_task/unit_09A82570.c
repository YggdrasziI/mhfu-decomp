/* unit_09A82570: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82570_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

void func_09A82570_download_task(s32 arg0, s32 arg1) {
    s32 *p;

    p = &D_09AAD6E0_download_task->unk10;
    if (*p < arg1) {
        *p = arg1;
        if (((D_09AAD6E0_download_task->unk20 & 4) >> 2) == 0 && ((D_09AAD6E0_download_task->unk20 & 2) >> 1) != 0) {
            D_09AAD6E0_download_task->unk2A = 0xFF00 / D_09AAD6E0_download_task->unk10;
            if (D_09AAD6E0_download_task->unk10 > 0x110) {
                D_09AAD6E0_download_task->unk32 = 1;
            }
        } else {
            D_09AAD6E0_download_task->unk2A = 0xBC10 / D_09AAD6E0_download_task->unk10;
            if (D_09AAD6E0_download_task->unk10 > 0xEC) {
                D_09AAD6E0_download_task->unk32 = 1;
            }
        }
    }
    p = &D_09AAD6E0_download_task->unkC;
    if (arg0 >= *p) {
        *p = arg0;
        D_09AAD6E0_download_task->unk2E = 0x30F00 / D_09AAD6E0_download_task->unkC;
        if (D_09AAD6E0_download_task->unkC > 0x1D0) {
            D_09AAD6E0_download_task->unk33 = 1;
        }
    }
}
