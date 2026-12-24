/* unit_09A823D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A823D8_download_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

extern s32 func_09A6D568_download_task(u8, u8, u16, u16, u16, u16, u32, u8, u8, s32, char *, char *, char *);

void func_09A823D8_download_task(char *arg0, s32 arg1, char *arg2, char *arg3) {
    func_09A6D568_download_task(0x13, 1, 0, 0, 0, 0, 0xFF000001, 0x10, 0, arg1, arg0, arg2, arg3);
}
