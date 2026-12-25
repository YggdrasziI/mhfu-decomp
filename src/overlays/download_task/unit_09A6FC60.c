/* unit_09A6FC60: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6FC60_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern Unk09B950F0 *D_09AAD8A8_download_task[];

extern int strcmp(char *, char *);

void func_09A6FC60_download_task(void) {
    s32 i;

    if ((s8)D_09AAD6E0_download_task->unk542[0] == 0) {
        return;
    }
    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->unk2 == 0xE) {
            if (strcmp(D_09AAD8A8_download_task[i]->unk40, D_09AAD6E0_download_task->unk542) == 0) {
                Unk09B950F0 **e = &D_09AAD8A8_download_task[i];
                s32 x = (s32)(*e)->unk24;

                if (x < D_09AAD6E0_download_task->unk4) {
                    D_09AAD6E0_download_task->unk4 = x;
                } else if (x > D_09AAD6E0_download_task->unk4 + 0x1D0) {
                    D_09AAD6E0_download_task->unk4 += x - (D_09AAD6E0_download_task->unk4 + 0x1BC);
                }
                if (D_09AAD6E0_download_task->unk4 < 0) {
                    D_09AAD6E0_download_task->unk4 = 0;
                }
                D_09AAD6E0_download_task->unk8 = (s32)(*e)->unk28;
                if (D_09AAD6E0_download_task->unk8 > D_09AAD6E0_download_task->unk10 - 0xEC) {
                    D_09AAD6E0_download_task->unk8 = D_09AAD6E0_download_task->unk10 - 0xEC;
                } else {
                    D_09AAD6E0_download_task->unk8 -= 0x28;
                }
                if (D_09AAD6E0_download_task->unk8 < 0) {
                    D_09AAD6E0_download_task->unk8 = 0;
                }
                break;
            }
        }
    }
    D_09AAD6E0_download_task->unk542[0] = 0;
}
