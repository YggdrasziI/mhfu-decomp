/* unit_09A876E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A876E0_download_task.
 */
#include "unk_page.h"

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern char D_09A9E198_download_task[];
extern char D_09A9E1A0_download_task[];
extern s32 strncmp(char *, char *, u32);
extern void func_09A86B80_download_task(void);

/* Moves the read position to the next "-->" or "<GAME-STYLE>" tag. */
void func_09A876E0_download_task(void) {
    if (D_09AAE4D0_download_task->unk181 == -10) {
        while (*D_09AAE4D0_download_task->unkCCDC.unk84 != 0) {
            if (*D_09AAE4D0_download_task->unkCCDC.unk84 == '-') {
                if (strncmp((char *)D_09AAE4D0_download_task->unkCCDC.unk84, D_09A9E198_download_task, 3) == 0) {
                    break;
                }
            } else if (*D_09AAE4D0_download_task->unkCCDC.unk84 == '<') {
                if (strncmp((char *)D_09AAE4D0_download_task->unkCCDC.unk84, D_09A9E1A0_download_task, 12) == 0) {
                    D_09AAE4D0_download_task->unkF645 = 1;
                    break;
                }
            }
            D_09AAE4D0_download_task->unkCCDC.unk84++;
        }
    } else if (D_09AAE4D0_download_task->unk181 == 1) {
        while (*D_09AAE4D0_download_task->unkCCDC.unk84 != 0) {
            if (*D_09AAE4D0_download_task->unkCCDC.unk84 == '-') {
                if (strncmp((char *)D_09AAE4D0_download_task->unkCCDC.unk84, D_09A9E198_download_task, 3) == 0) {
                    break;
                }
            } else if (*D_09AAE4D0_download_task->unkCCDC.unk84 == '<') {
                if (strncmp((char *)D_09AAE4D0_download_task->unkCCDC.unk84, D_09A9E1A0_download_task, 12) == 0) {
                    D_09AAE4D0_download_task->unkF645 = 1;
                    func_09A86B80_download_task();
                }
                break;
            }
            D_09AAE4D0_download_task->unkCCDC.unk84++;
        }
    }
}
