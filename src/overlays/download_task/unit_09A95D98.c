/* unit_09A95D98: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95D98_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void *D_09B8C608_download_task;
extern void *D_09B8C610_download_task;

s32 func_09A95D98_download_task(s8 id) {
    if (id != 3) {
        return (s32)D_09B8C608_download_task;
    }
    return (s32)D_09B8C610_download_task;
}
