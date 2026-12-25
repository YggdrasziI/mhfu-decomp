/* unit_09A89020: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89020_download_task.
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

extern void func_09A8CB68_download_task(u8 **, u8 *, s32, s32);
extern void func_09A884A8_download_task(u8 *);

s32 func_09A89020_download_task(u8 **src) {
    func_09A8CB68_download_task(src, ((u8 *)&D_09AAE4D0_download_task->unk9D8.unk4.unk10[0xF0]), 0x100, 0);
    func_09A884A8_download_task(((u8 *)&D_09AAE4D0_download_task->unk9D8.unk4.unk10[0xF0]));
    return 0;
}
