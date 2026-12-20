/* unit_09A69C00: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69C00_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern s32 D_09A9D7F8_download_task;

extern s32 sceHttpsEnd(void);
extern s32 sceHttpEnd(void);
extern s32 sceSslEnd(void);
extern s32 sceKernelDeleteSema(s32);

s32 func_09A69C00_download_task(void) {
    sceHttpsEnd();
    sceHttpEnd();
    sceSslEnd();
    sceKernelDeleteSema(D_09A9D7F8_download_task);
    D_09A9D7F8_download_task = -1;
    return 0;
}
