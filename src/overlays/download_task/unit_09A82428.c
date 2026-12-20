/* unit_09A82428: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82428_download_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

extern char D_09A9DE20_download_task[];

extern s32 func_09A6D568_download_task(u8, u8, u16, u16, u16, u16, s32, u8, u8, u8, char *, char *, char *);

void func_09A82428_download_task(char *arg0, char *arg1) {
    func_09A6D568_download_task(0x14, 1, 0, 0, 0, 0, 0xFF000001, 0x10, 0, 0, arg0, arg1, D_09A9DE20_download_task);
}
