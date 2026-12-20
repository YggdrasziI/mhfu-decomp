/* bs_mw.c: module download_task (ULES01213)
 *
 * File name proven: the error macro of these functions passes the string
 * "bs_mw.c" (0x09A9DD28, `Error! file: %s line:%d`, lines 0x16F to 0x1B2), the
 * same string for the three, so they come from one translation unit. Its full
 * bounds are unknown: the neighbouring functions use no string that settles it.
 * Function names are not known (func_<address>).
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
extern s32 func_09A64510_download_task(void *, u8 *, s32, u16 *, u16 *);
extern s32 func_09A65568_download_task(void *, u8 *, s32, u16 *, u16 *);
extern s32 func_088EF894(void *, void *, s32, u16 *, u16 *);
extern char D_09A9DD08_download_task[]; /* "Error! file: %s line:%d\n" */
extern char D_09A9DD28_download_task[]; /* "bs_mw.c" */
extern char D_09A9DD30_download_task[]; /* "Error! file: %s line:%d %d\n" */
extern char D_09A9DD50_download_task[]; /* "gim_png: (%x) %x\n" */
extern char D_09A9DD68_download_task[]; /* "gim_gif: (%x) %x\n" */
extern char D_09A9DD80_download_task[]; /* "gim_jpg: (%x) %x\n" */

s32 func_09A64510_download_task(void *, u8 *, s32, u16 *, u16 *);
extern char D_09A9DD08_download_task[]; /* "Error! file: %s line:%d\n" */
extern char D_09A9DD28_download_task[]; /* "bs_mw.c" */
extern char D_09A9DD30_download_task[];
extern char D_09A9DD50_download_task[];

s32 func_09A792F0_download_task(u8 *data, s32 size, s32 unused, u16 *width, u16 *height) {
    void *tex;
    s32 err;

    if ((tex = func_08908E2C(0)) == 0) {
        func_0880D9EC(D_09A9DD08_download_task, D_09A9DD28_download_task, 0x16f);
        return -2;
    }
    err = func_09A64510_download_task(tex, data, size, width, height);
    if (err < 0) {
        func_08908F58(tex);
        func_0880D9EC(D_09A9DD30_download_task, D_09A9DD28_download_task, 0x175, err);
        return err;
    }
    func_0880D9EC(D_09A9DD50_download_task, tex);
    return (s32)tex;
}

s32 func_09A65568_download_task(void *, u8 *, s32, u16 *, u16 *);
extern char D_09A9DD08_download_task[]; /* "Error! file: %s line:%d\n" */
extern char D_09A9DD28_download_task[]; /* "bs_mw.c" */
extern char D_09A9DD30_download_task[];
extern char D_09A9DD68_download_task[];

s32 func_09A793D0_download_task(u8 *data, s32 size, s32 unused, u16 *width, u16 *height) {
    void *tex;
    s32 err;

    if ((tex = func_08908E2C(0)) == 0) {
        func_0880D9EC(D_09A9DD08_download_task, D_09A9DD28_download_task, 0x191);
        return -2;
    }
    err = func_09A65568_download_task(tex, data, size, width, height);
    if (err < 0) {
        func_08908F58(tex);
        func_0880D9EC(D_09A9DD30_download_task, D_09A9DD28_download_task, 0x197, err);
        return err;
    }
    func_0880D9EC(D_09A9DD68_download_task, tex);
    return (s32)tex;
}

s32 func_088EF894(void *, void *, s32, u16 *, u16 *);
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
