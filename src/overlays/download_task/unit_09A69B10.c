/* unit_09A69B10: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69B10_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09A97748_download_task(s32, void *);

s32 func_09A69B10_download_task(s32 size) {
    s32 req[2];

    req[0] = size;
    func_09A97748_download_task(2, req);
    return req[1];
}
