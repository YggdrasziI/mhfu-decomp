/* unit_09A8B998: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8B998_download_task.
 *
 * Page browser, page reading: opens a node of kind 2, which takes the settings of its parent.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A90648_download_task(char **, char *);
extern void func_09A906E0_download_task(void);
extern s32 func_09A90880_download_task(u8 kind);
extern s32 func_09A91F48_download_task(char **src, char *dst, u8 kind);
extern s32 func_09A8BA20_download_task(char **src, char *dst);

s32 func_09A8B998_download_task(char **src, char *dst) {
    func_09A90648_download_task(src, dst);
    if (func_09A91F48_download_task(src, dst, 2) < 0) {
        return -1;
    }
    D_09AAE4D0_download_task->unk4 = 0;
    *dst = 0;
    func_09A906E0_download_task();
    if (func_09A90880_download_task(2) < 0) {
        return -1;
    }
    func_09A8BA20_download_task(src, dst);
    return 0;
}
