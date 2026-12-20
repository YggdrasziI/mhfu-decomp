/* unit_09A7E140: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E140_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern s32 func_09A96750_download_task(s32);
extern void func_09A79008_download_task(s32 color, s32 tex, s16 x, s16 y, s16 w, s16 h, s16 u, s16 v, s16 u2, s16 v2);

void func_09A7E140_download_task(s8 on, s16 x, s16 y) {
    s32 color;

    if (on == 1) {
        color = 0xFFFE2B2C;
    } else {
        color = -1;
    }
    func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x56, 0x20, 0x2A, 0x20, 0x80, 0x40);
}
