/* unit_09A7A630: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7A630_download_task.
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

void func_09A7A630_download_task(u16 idx, u16 texW, u16 texH, u8 frame, f32 x, f32 y, f32 w, f32 h) {
    f32 u;
    f32 v;

    if (frame == 0) {
        v = u = 0.0f;
    } else {
        u32 cell = w;
        u32 cols = (D_09AAD6E0_download_task->unk694[idx] + (cell - 1)) / cell;

        u = w * ((u32)frame % cols);
        v = h * ((u32)frame / cols);
    }
    func_09A79008_download_task(-1, D_09AAD6E0_download_task->unk644[idx], x, y, w, h, u, v, u + w, v + h);
}
