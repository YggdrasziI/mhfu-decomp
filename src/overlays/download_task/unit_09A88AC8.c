/* unit_09A88AC8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88AC8_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A8FE98_download_task(u8 *, u8);
extern void func_09A90360_download_task(void);
extern void func_09A903A8_download_task(void);
extern char *strstr(char *, char *);
extern u8 D_09A9E1D0_download_task[];
extern char D_09A9EB98_download_task[];

s32 func_09A88AC8_download_task(char **arg0, u8 *arg1) {
    func_09A90360_download_task();
    D_09AAE4D0_download_task->unk9D8.unk0.unk4 = D_09A9E1D0_download_task[(u8)(((u8 *)*arg0)[-1] - '0')];
    *arg0 = strstr(*arg0, D_09A9EB98_download_task) + 1;
    func_09A8FE98_download_task(arg1, 1);
    func_09A903A8_download_task();
    return 0;
}
