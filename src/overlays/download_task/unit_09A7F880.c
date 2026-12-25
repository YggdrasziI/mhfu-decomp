/* unit_09A7F880: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7F880_download_task.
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
extern void func_09A7E430_download_task(Unk09B950F0 *);

void func_09A7F880_download_task(Unk09B950F0 *win) {
    func_09A7A790_download_task(win->unk24, win->unk28, win->unk24 + win->unk30, win->unk28 + win->unk34);
    func_09A7B628_download_task(0.0f, 51.0f + win->unk28, 13, -1, 0, 17, func_09A93D80_download_task(7, 12));
    func_09A7B628_download_task(0.0f, 51.0f + win->unk28, 13, 0xFFFF0000, 0, 17, func_09A93D80_download_task(7, 13));
    func_09A7E430_download_task(win);
    func_09A79198_download_task();
}
