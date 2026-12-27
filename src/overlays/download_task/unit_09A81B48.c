/* unit_09A81B48: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81B48_download_task.
 */
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G (char *)D_09AAD6E0_download_task

extern char D_09A9DE20_download_task[];
extern s32 func_09A6D568_download_task(u8 a, u8 b, u16 c, u16 d, u16 e, u16 f, s32 g, u8 h, u8 i, u8 j, char *k, void *l, char *m);

void func_09A81B48_download_task(u8 *p) {
    if (*p == 0) {
        D_09AAD6E0_download_task->unk738 = 3;
    } else {
        D_09AAD6E0_download_task->unk738 = 1;
        func_09A6D568_download_task(0xD, 1, 0, 0, 0, 0, 0xFF000001, 0, 0, 0, D_09A9DE20_download_task, p, D_09A9DE20_download_task);
    }
}
