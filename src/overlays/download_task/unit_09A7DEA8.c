/* unit_09A7DEA8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7DEA8_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_09A96750_download_task(s32);
extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A7DEA8_download_task(s16 x, s16 y) {
    func_09A79008_download_task(-1, func_09A96750_download_task(0), x, y, 0x56, 0x20, 0x2A, 0, 0x80, 0x20);
}
