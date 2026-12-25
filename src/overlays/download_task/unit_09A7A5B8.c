/* unit_09A7A5B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7A5B8_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A7A5B8_download_task(u16 idx, f32 x, f32 y, f32 w, f32 h, s32 arg5, s32 arg6) {
    func_09A79008_download_task(-1, D_09AAD6E0_download_task->unk644[idx], x, y, w, h, 0, 0, D_09AAD6E0_download_task->unk694[idx], D_09AAD6E0_download_task->unk6BC[idx]);
}
