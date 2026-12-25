/* unit_09A89508: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89508_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A8CE88_download_task(u8 **, u8 *, s32, s32);
extern s32 func_09A8CE90_download_task(u8 *);

s32 func_09A89508_download_task(u8 **src) {
    u8 *text;

    func_09A8CE88_download_task(src, ((u8 *)D_09AAE4D0_download_task->unkF540), 0x14, 0);
    text = ((u8 *)D_09AAE4D0_download_task->unkF540);
    if (*text == 0) {
        return 0;
    }
    D_09AAE4D0_download_task->unk18C.unk104 = func_09A8CE90_download_task(text);
    return 0;
}
