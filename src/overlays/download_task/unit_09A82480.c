/* unit_09A82480: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82480_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern int strcpy(char *, char *);
extern void func_09A82698_download_task(void);

void func_09A82480_download_task(u16 flags, char *arg1, char *arg2, char *arg3, u8 arg4) {
    u16 *p;

    D_09AAD6E0_download_task->unk20 = flags;
    if (D_09AAD6E0_download_task->unk40 != 0) {
        p = &D_09AAD6E0_download_task->unk20;
        if (((*p & 8) >> 3) == 0) {
            *p += 8;
        }
    }
    strcpy(D_09AAD6E0_download_task->unk242, arg1);
    strcpy(D_09AAD6E0_download_task->unk342, arg2);
    strcpy(D_09AAD6E0_download_task->unk442, arg3);
    D_09AAD6E0_download_task->unk642 = arg4;
    D_09AAD6E0_download_task->unk3A = 10;
    D_09AAD6E0_download_task->unk39 = 1;
    func_09A82698_download_task();
}
