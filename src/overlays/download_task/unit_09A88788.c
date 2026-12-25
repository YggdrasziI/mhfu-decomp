/* unit_09A88788: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88788_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A810E0_download_task(char *);
extern void func_09A8CE88_download_task(char *, char *, s32, s32);

s32 func_09A88788_download_task(char *arg0) {
    func_09A8CE88_download_task(arg0, D_09AAE4D0_download_task->unkF540, 0x100, 0);
    if ((u8)D_09AAE4D0_download_task->unkF540[0] == 0) {
        return 0;
    }
    if (D_09AAE4D0_download_task->unkF642 != 0) {
        func_09A810E0_download_task(D_09AAE4D0_download_task->unkF540);
    }
    return 0;
}
