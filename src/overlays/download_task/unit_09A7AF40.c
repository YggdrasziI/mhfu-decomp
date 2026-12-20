/* unit_09A7AF40: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7AF40_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s8 func_09A80F20_download_task(f32 *, f32 *, f32 *, f32 *);
extern void func_09A78F18_download_task(s32, f32, f32, f32, f32);

void func_09A7AF40_download_task(s32 color, f32 x0, f32 y0, f32 x1, f32 y1) {
    if (func_09A80F20_download_task(&x0, &y0, &x1, &y1) != 0) {
        func_09A78F18_download_task(color, x0, y0, 1.0f + x1, y1);
    }
}
