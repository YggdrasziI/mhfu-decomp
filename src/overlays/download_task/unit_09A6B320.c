/* unit_09A6B320: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B320_download_task.
 */
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* The module's main state block, reached by raw offsets. */
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G (char *)D_09AAD6E0_download_task

extern void func_09A97748_download_task(s32, void *);
extern void memset(void *, s32, s32);

void func_09A6B320_download_task(void) {
    unsigned char *p;

    func_09A97748_download_task(7, &p);
    D_09AAD6E0_download_task->unk886C = p;
    memset(((char *)D_09AAD6E0_download_task->unk886C), 0, 4);
    D_09AAD6E0_download_task->unk8878 = -1;
    D_09AAD6E0_download_task->unk887C[0] = 0;
    D_09AAD6E0_download_task->unk897D = 0;
}
