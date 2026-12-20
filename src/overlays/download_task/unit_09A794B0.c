/* unit_09A794B0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A794B0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void *func_08908E2C(s32);
extern void func_08908F58(void *);
extern int func_0880D9EC(char *, ...);
extern s32 func_088EF894(void *, void *, s32, u16 *, u16 *);
extern char D_09A9DD08_download_task[]; /* "Error! file: %s line:%d\n" */
extern char D_09A9DD28_download_task[]; /* "bs_mw.c" */
extern char D_09A9DD30_download_task[];
extern char D_09A9DD80_download_task[];

s32 func_09A794B0_download_task(void *data, s32 size, s32 unused, u16 *width, u16 *height) {
    void *tex;
    s32 err;

    if ((tex = func_08908E2C(0)) == 0) {
        func_0880D9EC(D_09A9DD08_download_task, D_09A9DD28_download_task, 0x1ac);
        return -2;
    }
    err = func_088EF894(tex, data, size, width, height);
    if (err < 0) {
        func_08908F58(tex);
        func_0880D9EC(D_09A9DD30_download_task, D_09A9DD28_download_task, 0x1b2, err);
        return err;
    }
    func_0880D9EC(D_09A9DD80_download_task, tex);
    return (s32)tex;
}
