/* unit_09A95F88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95F88_download_task.
 */
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u32 strlen(char *);
extern int strcpy(char *, char *);
extern s32 func_088EF9C8(void *, u8, u16, char *);
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern char D_09AA7FB0_download_task[]; /* "" */

s32 func_09A95F88_download_task(char *text, s16 max, s32 mode) {
    if ((u32)max > 0xFF) {
        max = 0xFF;
    }
    if (strlen(text) > 0xFF) {
        strcpy(D_09AAD6E0_download_task->unk748, D_09AA7FB0_download_task);
    } else {
        strcpy(D_09AAD6E0_download_task->unk748, text);
    }
    if ((D_09AAD6E0_download_task->unk20 & 1) == 0) {
        mode = 4;
    }
    return func_088EF9C8(0, mode, max, text);
}
