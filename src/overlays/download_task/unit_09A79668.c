/* unit_09A79668: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79668_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_09A78E20_download_task(s32, f32, f32, f32, f32, f32, f32);

void func_09A79668_download_task(s32 color, f32 x, f32 y, f32 a, f32 b, f32 c, f32 d) {
    if (!(c < 0.0f) && !(d < 0.0f) && !(x > 480.0f) && !(y > 272.0f)) {
        func_09A78E20_download_task(color, x, y, a, b, c, d);
    }
}
