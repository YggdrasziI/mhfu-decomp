/* unit_09A80220: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80220_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09A7A790_download_task(f32, f32, f32, f32);
extern char *func_09A93D80_download_task(s32, s32);
extern void func_09A7B628_download_task(f32, f32, s32, s32, s32, s32, char *);
extern void func_09A79198_download_task(void);
extern s32 D_09AAE4F0_download_task;
extern Unk09AAD6E8 *D_09AAD6E8_download_task;
extern void func_09A7E430_download_task(Unk09B950F0 *);

void func_09A80220_download_task(Unk09B950F0 *win) {
    func_09A7A790_download_task(win->unk24, win->unk28, win->unk24 + win->unk30, win->unk28 + win->unk34);
    func_09A7B628_download_task(0.0f, 34.0f + win->unk28, 13, -1, 0, 17, func_09A93D80_download_task(7, 23));
    switch (D_09AAE4F0_download_task) {
        case 1:
            break;
        case 3:
            win->unk28 += 30.0f;
            break;
        case 2:
            win->unk28 += 30.0f;
            break;
        case 5:
            win->unk28 += 30.0f;
            break;
        case 4:
            win->unk28 += 30.0f;
            break;
    }
    if (D_09AAD6E8_download_task->unk1 == 0x17) {
        func_09A7E430_download_task(win);
    }
    func_09A79198_download_task();
}
