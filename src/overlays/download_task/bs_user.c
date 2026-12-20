/* bs_user.c: module download_task (ULES01213)
 *
 * File name proven: the error macro of func_09A95DC0_download_task passes the
 * string "bs_user.c" (0x09AA7FA0, `Error! file: %s line:%d`, lines 0x26E to
 * 0x2A1). Bounds of the file (hypothesis): at least this function; no
 * neighbour uses that string. Function names are not known (func_<address>).
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Argument of a file or memory request. */
typedef struct {
    s32 id;
    void *data;
} FileArg;

extern s32 func_09A97748_download_task(s32, void *);
extern void *memset(void *, s32, u32);
extern void *func_08908E2C(s32);
extern s32 func_08908FA4(void *, void *, s32, s32);
extern int func_0880D9EC(char *, ...);
extern void *D_09B8C608_download_task;
extern void *D_09B8C610_download_task;
extern void *D_09B8C618_download_task;
extern void *D_09B8C620_download_task;
extern char D_09AA7F80_download_task[]; /* "Error! file: %s line:%d\n" */
extern char D_09AA7FA0_download_task[]; /* "bs_user.c" */

/* Loads the two textures of the page browser (files 0x2C and 0x2D). */
void func_09A95DC0_download_task(void) {
    s32 len;

    {
        FileArg alloc;
        FileArg size;
        FileArg read;

        alloc.id = 0;
        func_09A97748_download_task(8, &alloc);
        D_09B8C620_download_task = alloc.data;
        memset(D_09B8C620_download_task, 0, 4);
        size.id = 0x2C;
        func_09A97748_download_task(1, &size);
        len = (s32)size.data;
        read.id = 0x2C;
        read.data = D_09B8C620_download_task;
        func_09A97748_download_task(0, &read);
        if ((D_09B8C608_download_task = func_08908E2C(0)) == 0) {
            func_0880D9EC(D_09AA7F80_download_task, D_09AA7FA0_download_task, 0x26E);
            for (;;) {
            }
        }
        if (func_08908FA4(D_09B8C608_download_task, D_09B8C620_download_task, len, 0) == 0) {
            func_0880D9EC(D_09AA7F80_download_task, D_09AA7FA0_download_task, 0x273);
            for (;;) {
            }
        }
    }
    {
        FileArg alloc;
        FileArg size;
        FileArg read;

        alloc.id = 1;
        func_09A97748_download_task(8, &alloc);
        D_09B8C618_download_task = alloc.data;
        memset(D_09B8C618_download_task, 0, 4);
        size.id = 0x2D;
        func_09A97748_download_task(1, &size);
        len = (s32)size.data;
        read.id = 0x2D;
        read.data = D_09B8C618_download_task;
        func_09A97748_download_task(0, &read);
        if ((D_09B8C610_download_task = func_08908E2C(0)) == 0) {
            func_0880D9EC(D_09AA7F80_download_task, D_09AA7FA0_download_task, 0x29D);
            for (;;) {
            }
        }
        if (func_08908FA4(D_09B8C610_download_task, D_09B8C618_download_task, len, 0) == 0) {
            func_0880D9EC(D_09AA7F80_download_task, D_09AA7FA0_download_task, 0x2A1);
            for (;;) {
            }
        }
    }
}
