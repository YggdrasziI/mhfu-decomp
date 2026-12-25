/* unit_09A88620: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88620_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern char D_09A9FBE8_download_task[]; /* "#000000" */
extern char D_09A9FBF0_download_task[]; /* "#0000FF" */

extern u32 func_09A8CE90_download_task(char *);

/* Resets the layout and the default colours. */
s32 func_09A88620_download_task(char *arg0, char *buf) {
    D_09AAE4D0_download_task->unk4 = 0;
    buf[0] = 0;
    D_09AAE4D0_download_task->unkCCB2[0].unk8 = 0;
    D_09AAE4D0_download_task->unkCCB2[0].unkA = 0;
    D_09AAE4D0_download_task->unkCCB2[0].unk4 = 0;
    D_09AAE4D0_download_task->unkCCB2[0].unk0 = 0;
    D_09AAE4D0_download_task->unkCCB2[0].unk6 = 0;
    D_09AAE4D0_download_task->unkCCB2[0].unk2 = 0;
    D_09AAE4D0_download_task->unkCCB2[0].unk10 = 0;
    D_09AAE4D0_download_task->unkCCB2[0].unkE = D_09AAE4D0_download_task->unk10;
    D_09AAE4D0_download_task->unk18 = 0;
    D_09AAE4D0_download_task->unk18C.unk104 = func_09A8CE90_download_task(D_09A9FBE8_download_task);
    D_09AAE4D0_download_task->unk18C.unk108 = func_09A8CE90_download_task(D_09A9FBF0_download_task);
    return 0;
}
