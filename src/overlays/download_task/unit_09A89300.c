/* unit_09A89300: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89300_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern u8 D_09A9FA60_download_task[];
extern char D_09A9FBF8_download_task[];

extern int strcmp(char *, char *);
extern void func_09A8EFE0_download_task(void);

#pragma optimize_for_size off

s32 func_09A89300_download_task(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        D_09AAE4D0_download_task->unk9D8.unk3.unk300[i] = D_09A9FA60_download_task[D_09AAE4D0_download_task->unk9D8.unk3.unk300[i]];
    }
    if (strcmp((char *)D_09AAE4D0_download_task->unk9D8.unk3.unk300, D_09A9FBF8_download_task) == 0) {
        func_09A8EFE0_download_task();
    }
    return 0;
}
