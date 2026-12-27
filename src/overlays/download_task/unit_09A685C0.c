/* unit_09A685C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A685C0_download_task.
 */

#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 D_09AA95D8_download_task;
extern void *D_09AA95D0_download_task;
extern Unk09AAB720 D_09AAB728_download_task[220];
extern Unk09AAB720 *D_09AAB720_download_task;
extern Unk09AAB720 *D_09AAB718_download_task;
extern Unk09AAB720 *D_09AAB710_download_task;
extern void memset(void *, s32, u32);

void func_09A685C0_download_task(void) {
    s32 i;

    memset(D_09AA95D0_download_task, 0, D_09AA95D8_download_task);
    memset(D_09AAB728_download_task, 0, sizeof(D_09AAB728_download_task));
    D_09AAB728_download_task[0].unk10 = 0;
    D_09AAB728_download_task[0].unk4 = 0;
    for (i = 1; i < 220; i++) {
        D_09AAB728_download_task[i].unk4 = i;
        D_09AAB728_download_task[i - 1].unk14 = &D_09AAB728_download_task[i];
        D_09AAB728_download_task[i].unk10 = &D_09AAB728_download_task[i - 1];
    }
    D_09AAB728_download_task[i - 1].unk14 = 0;
    D_09AAB720_download_task = 0;
    D_09AAB718_download_task = D_09AAB728_download_task;
    D_09AAB710_download_task = 0;
}
