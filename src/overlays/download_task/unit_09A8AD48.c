/* unit_09A8AD48: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8AD48_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8FE98_download_task(char *, u8);
extern void func_09A90360_download_task(void);
extern void func_09A903A8_download_task(void);

s32 func_09A8AD48_download_task(s32 unused, char *out) {
    u8 v;

    func_09A90360_download_task();
    func_09A8FE98_download_task(out, 0);
    v = D_09AAE4D0_download_task->unk164[D_09AAE4D0_download_task->unk120];
    if (v < 7) {
        v++;
    }
    D_09AAE4D0_download_task->unk9D8.unk0.unk4 = v;
    func_09A903A8_download_task();
    return 0;
}
