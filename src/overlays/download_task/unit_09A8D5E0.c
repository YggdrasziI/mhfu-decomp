/* unit_09A8D5E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8D5E0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern char D_09AA08C8_download_task[];

extern int strcat(char *, char *);
extern int strcpy(char *, char *);

void func_09A8D5E0_download_task(void) {
    D_09AAE4D0_download_task->unkF540[0] = 0;
    if (D_09AAE4D0_download_task->unk6AB != 0) {
        strcpy(D_09AAE4D0_download_task->unkF540, D_09AA08C8_download_task);
    }
    strcat(D_09AAE4D0_download_task->unkF540, D_09AAE4D0_download_task->unk59B);
}
