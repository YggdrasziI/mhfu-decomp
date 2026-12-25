/* unit_09A8A130: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A130_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8DCE0_download_task(s32);
extern void func_09A8FE98_download_task(char *, u8);

s32 func_09A8A130_download_task(char **src, char *text) {
    func_09A8FE98_download_task(text, 2);
    if (D_09AAE4D0_download_task->unk9D8.unk4.unk2 != 0) {
        func_09A8DCE0_download_task(1);
    } else {
        func_09A8DCE0_download_task(0);
    }
    return 0;
}
