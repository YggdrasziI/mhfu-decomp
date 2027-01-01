/* unit_09A69B58: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69B58_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern char D_09AACBE0_download_task[];
extern char D_09A9D870_download_task[];
extern s32 D_09A9D7F8_download_task;

extern void *memset(void *, s32, u32);
extern s32 sceKernelCreateSema(char *, s32, s32, s32, void *);
extern s32 sceSslInit(s32);
extern s32 sceHttpInit(s32);
extern void func_09A94050_download_task(void);
extern char *func_09A940B8_download_task(u32);
extern void func_09A940C8_download_task(char *);
extern char *func_09A940D8_download_task(char *, u32);
extern s32 sceHttpSetMallocFunction(void *, void *, void *);
extern s32 sceHttpsInit(s32, s32, s32, s32);
extern s32 sceHttpsLoadDefaultCert(s32, s32);

s32 func_09A69B58_download_task(void) {
    memset(D_09AACBE0_download_task, 0, 0xB00);
    D_09A9D7F8_download_task = sceKernelCreateSema(D_09A9D870_download_task, 0, 1, 1, 0);
    sceSslInit(0x25800);
    sceHttpInit(0);
    func_09A94050_download_task();
    sceHttpSetMallocFunction(func_09A940B8_download_task, func_09A940C8_download_task, func_09A940D8_download_task);
    sceHttpsInit(0, 0, 0, 0);
    sceHttpsLoadDefaultCert(0, 0);
    return 0;
}
