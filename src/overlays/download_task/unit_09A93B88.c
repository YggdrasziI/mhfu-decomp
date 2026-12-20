/* unit_09A93B88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93B88_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern void *memset(void *, s32, u32);
extern u16 D_09AAE4E0_download_task[2];
extern s32 D_09AAE4E8_download_task;

void func_09A93B88_download_task(void) {
    D_09AAE4E8_download_task = 0;
    memset(D_09AAE4E0_download_task, 0, 4);
}
