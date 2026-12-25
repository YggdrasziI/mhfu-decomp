/* unit_09A8A578: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A578_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A90648_download_task(char **, char *);
extern void func_09A8FE98_download_task(char *, u8);
extern void memset(void *, s32, s32);

s32 func_09A8A578_download_task(char **src, char *tag) {
    func_09A90648_download_task(src, tag);
    func_09A8FE98_download_task(tag, 0);
    memset(D_09AAE4D0_download_task->unk298, 0, 0x102);
    return 0;
}
