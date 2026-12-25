/* unit_09A6BB88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BB88_download_task.
 */
#include "unk_download.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;

extern Unk09B950F0 *D_09AAD8A8_download_task[];


void func_09A6BB88_download_task(void) {
    s32 i;

    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->unk2 == 0xD) {
            u8 *p = &D_09AAD8A8_download_task[i]->unk5;
            if (*p == 1) {
                *p = 3;
            }
        }
    }
}
