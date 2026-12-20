/* unit_09A8CE88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8CE88_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

void func_09A8CB68_download_task(u8 **src, u8 *dst, s32 size, s32 state);

void func_09A8CE88_download_task(u8 **src, u8 *dst, s32 size, s32 state) {
    *dst = 0;
    func_09A8CB68_download_task(src, dst, size, state);
}
