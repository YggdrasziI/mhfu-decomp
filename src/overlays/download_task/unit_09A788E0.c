/* unit_09A788E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A788E0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task

void func_09A788E0_download_task(u8 v) {
    *(u8 *)(G + 0x859) = v;
    *(u8 *)(G + 0x0) = 3;
    *(u8 *)(G + 0x1) = 0;
}
