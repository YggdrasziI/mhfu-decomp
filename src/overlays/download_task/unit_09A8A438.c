/* unit_09A8A438: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A438_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CE88_download_task(char **, char *, s32, s32);
extern void func_09A90360_download_task(void);
extern s32 func_09A8D0C0_download_task(char *, s32);
extern void func_09A903A8_download_task(void);

s32 func_09A8A438_download_task(char **src, char *tag) {
    func_09A8CE88_download_task(src, (char *)((u8 *)D_09AAE4D0_download_task->unkF540), 0x10, 0);
    if (*(u8 *)&D_09AAE4D0_download_task->unkF540[0] == 0) {
        return 0;
    }
    func_09A90360_download_task();
    D_09AAE4D0_download_task->unk9D8.unk0.unk4 = func_09A8D0C0_download_task((char *)((u8 *)D_09AAE4D0_download_task->unkF540), 0);
    if (D_09AAE4D0_download_task->unk9D8.unk0.unk4 <= 0) {
        D_09AAE4D0_download_task->unk9D8.unk0.unk4 = 1;
    } else if (D_09AAE4D0_download_task->unk9D8.unk0.unk4 > 7) {
        D_09AAE4D0_download_task->unk9D8.unk0.unk4 = 7;
    }
    *(char *)&D_09AAE4D0_download_task->unkF641 = D_09AAE4D0_download_task->unk9D8.unk0.unk4;
    func_09A903A8_download_task();
    return 0;
}
