/* unit_09A69A50: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69A50_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09A69460_download_task(const u8 *, u32, s32, s32, f32, f32);

void func_09A69A50_download_task(const u8 *str, u32 color, s32 arg2, f32 x, f32 y) {
    func_09A69460_download_task(str, color, arg2, 1, x, y);
}
