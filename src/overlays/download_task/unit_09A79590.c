/* unit_09A79590: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79590_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_09A78F18_download_task(s32, f32, f32, f32, f32);

void func_09A79590_download_task(s32 color, f32 x0, f32 y0, f32 x1, f32 y1) {
    if (x0 < 0.0f) x0 = 0.0f;
    if (y0 < 0.0f) y0 = 0.0f;
    if (x1 > 480.0f) x1 = 480.0f;
    if (y1 > 272.0f) y1 = 272.0f;
    if (x0 > 480.0f) x0 = 480.0f;
    if (y0 > 480.0f) y0 = 480.0f;
    if (x1 < 0.0f) x1 = 0.0f;
    if (y1 < 0.0f) y1 = 0.0f;
    func_09A78F18_download_task(color, x0, y0, x1, y1);
}
