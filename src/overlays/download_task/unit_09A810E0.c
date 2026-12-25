/* unit_09A810E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A810E0_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void *memset(void *, int, unsigned);
extern int strcpy(char *, char *);
extern void func_09A94130_download_task(char *);

void func_09A810E0_download_task(char *src) {
    memset(D_09AAD6E0_download_task->unk42 + 0x100, 0, 0x100);
    strcpy(D_09AAD6E0_download_task->unk42 + 0x100, src);
    func_09A94130_download_task(D_09AAD6E0_download_task->unk42 + 0x100);
}
