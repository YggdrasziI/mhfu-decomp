/* unit_09A792A0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A792A0_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern u32 D_09AAE4B0_download_task;

void func_09A792A0_download_task(u32 c) {
    D_09AAE4B0_download_task = ((c & 0xFF0000) >> 16) | (c & 0xFF00) | ((c & 0xFF) << 16);
}
