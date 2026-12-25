/* unit_09A7B330: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B330_download_task.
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

extern void func_09A78F18_download_task(s32, f32, f32, f32, f32);

void func_09A7B330_download_task(s32 color, f32 x0, f32 y0, f32 x1, f32 y1) {
    if (x0 < D_09AAD6E0_download_task->unk26) {
        x0 = D_09AAD6E0_download_task->unk26;
    }
    if (y0 < D_09AAD6E0_download_task->unk22) {
        y0 = D_09AAD6E0_download_task->unk22;
    }
    if (x1 > 480 - D_09AAD6E0_download_task->unk28) {
        x1 = (s16)(480 - D_09AAD6E0_download_task->unk28);
    }
    if (y1 > 272 - D_09AAD6E0_download_task->unk24) {
        y1 = (s16)(272 - D_09AAD6E0_download_task->unk24);
    }
    func_09A78F18_download_task(color, x0, y0, x1, 1.0f + y0);
    func_09A78F18_download_task(color, x1 - 1.0f, y0, x1, y1);
    func_09A78F18_download_task(color, x0, y1 - 1.0f, x1, y1);
    func_09A78F18_download_task(color, x0, y0, 1.0f + x0, y1);
}
