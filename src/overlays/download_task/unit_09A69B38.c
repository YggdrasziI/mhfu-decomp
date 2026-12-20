/* unit_09A69B38: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69B38_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_09A97748_download_task(s32, void *);

s32 func_09A69B38_download_task(s32 ptr) {
    return func_09A97748_download_task(3, (void *) ptr);
}
