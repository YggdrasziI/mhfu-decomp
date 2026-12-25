/* unit_09A7B030: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B030_download_task.
 */
#include "unk_browser.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void func_09A79590_download_task(s32, f32, f32, f32, f32);

void func_09A7B030_download_task(s32 color, f32 x0, f32 y0, f32 x1, f32 y1, s32 arg5) {
    s16 left = D_09AAD6E0_download_task->unk26;
    s16 top;

    if (x0 < left) {
        x0 = left;
    }
    top = D_09AAD6E0_download_task->unk22;
    if (y0 < top) {
        y0 = top;
    }
    if (x1 > 480 - D_09AAD6E0_download_task->unk28) {
        x1 = (s16)(480 - D_09AAD6E0_download_task->unk28);
    }
    if (y1 > 272 - D_09AAD6E0_download_task->unk24) {
        y1 = (s16)(272 - D_09AAD6E0_download_task->unk24);
    }
    if (x0 > 480.0f) {
        return;
    }
    if (y0 > 480.0f) {
        return;
    }
    if (x1 < 0.0f) {
        return;
    }
    if (y1 < 0.0f) {
        return;
    }
    if (((D_09AAD6E0_download_task->unk20 & 4) >> 2) && ((D_09AAD6E0_download_task->unk20 & 2) >> 1)) {
        if (x0 > left + 463) {
            return;
        }
        if (y0 > top + 235) {
            return;
        }
        if (x1 > left + 464) {
            x1 = (s16)(left + 464);
        }
        if (y1 > top + 236) {
            y1 = (s16)(top + 236);
        }
    } else if (!((D_09AAD6E0_download_task->unk20 & 4) >> 2) && ((D_09AAD6E0_download_task->unk20 & 2) >> 1)) {
        if (x0 > left + 463) {
            return;
        }
        if (y0 > 271.0f) {
            return;
        }
        if (x1 > left + 464) {
            x1 = (s16)(left + 464);
        }
        if (y1 > 272.0f) {
            y1 = 272.0f;
        }
    } else {
        if (x0 > left + 583) {
            return;
        }
        if (y0 > top + 379) {
            return;
        }
        if (x1 > left + 584) {
            x1 = (s16)(left + 584);
        }
        if (y1 > top + 380) {
            y1 = (s16)(top + 380);
        }
    }
    func_09A79590_download_task(color & 0x60FFFFFF, x0, y0, x1, y1);
}
