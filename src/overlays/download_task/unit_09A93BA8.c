/* unit_09A93BA8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93BA8_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern char *D_09AAE4D8_download_task;
extern s32 D_09AAE4E8_download_task;
extern void func_09A88498_download_task(char *arg0);

void func_09A93BA8_download_task(char *arg0) {
    if (D_09AAE4E8_download_task == 0) {
        func_09A88498_download_task(arg0);
        D_09AAE4D8_download_task = arg0;
        D_09AAE4E8_download_task = 1;
    }
}
