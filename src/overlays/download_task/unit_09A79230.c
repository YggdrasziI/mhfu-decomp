/* unit_09A79230: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79230_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s16 D_09AAE4C0_download_task;
extern s16 D_09AAE4B8_download_task;
extern u32 D_09AAE4B0_download_task;
extern s32 D_09AAE4A8_download_task;
extern void func_09A69A50_download_task(const u8 *, u32, s32, f32, f32);

void func_09A79230_download_task(const u8 *str, ...) {
    func_09A69A50_download_task(str, D_09AAE4B0_download_task, D_09AAE4A8_download_task, (f32) D_09AAE4C0_download_task, (f32) D_09AAE4B8_download_task);
}
