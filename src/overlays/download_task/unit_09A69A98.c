/* unit_09A69A98: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69A98_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_09A97748_download_task(s32, void *);
extern s32 sceFontClose(s32);
extern s32 sceFontDoneLib(s32);
extern int func_0880D9EC(char *, ...);

extern void *D_09AA95D0_download_task;
extern s32 D_09AA95E0_download_task;
extern s32 D_09AA96F0_download_task;
extern char D_09A9D7A8_download_task[];
extern char D_09A9D7C8_download_task[];

void func_09A69A98_download_task(void) {
    s32 err;

    if (D_09AA95D0_download_task != 0) {
        func_09A97748_download_task(3, D_09AA95D0_download_task);
    }
    err = sceFontClose(D_09AA96F0_download_task);
    if (err != 0) {
        func_0880D9EC(D_09A9D7A8_download_task, err);
        return;
    }
    err = sceFontDoneLib(D_09AA95E0_download_task);
    if (err != 0) {
        func_0880D9EC(D_09A9D7C8_download_task, err);
    }
}
