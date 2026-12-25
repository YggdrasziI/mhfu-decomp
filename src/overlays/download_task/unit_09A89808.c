/* unit_09A89808: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89808_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern int strcpy(char *, char *);
extern int strcat(char *, char *);
extern void func_09A823D8_download_task(char *, s32, char *, char *);
extern char D_09A9FC08_download_task[];
extern char D_09A9FC18_download_task[];
extern char D_09A9FC20_download_task[];

s32 func_09A89808_download_task(char **src, void *elem) {
    if (D_09AAE4D0_download_task->unkF642 != 0) {
        D_09AAE4D0_download_task->unkF540[0] = 0;
        if (D_09AAE4D0_download_task->unk8CD == 1) {
            strcpy(D_09AAE4D0_download_task->unkF540, D_09A9FC08_download_task);
        } else if (D_09AAE4D0_download_task->unk8CD == 2) {
            strcpy(D_09AAE4D0_download_task->unkF540, D_09A9FC18_download_task);
        } else if (D_09AAE4D0_download_task->unk8CD == 3) {
            strcpy(D_09AAE4D0_download_task->unkF540, D_09A9FC20_download_task);
        }
        strcat(D_09AAE4D0_download_task->unkF540, D_09AAE4D0_download_task->unk7BC);
        func_09A823D8_download_task(D_09AAE4D0_download_task->unkF540, D_09AAE4D0_download_task->unk8CC, D_09AAE4D0_download_task->unk8BC, D_09AAE4D0_download_task->unk8C4);
    }
    return 0;
}
