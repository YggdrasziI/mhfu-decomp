/* unit_09A81808: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81808_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char D_09A9DE20_download_task[];

extern s32 func_09A6D568_download_task(u8, u8, u16, u16, u16, u16, u32, u8, u8, u8, char *, char *,
                                       char *);

void func_09A81808_download_task(char *text) {
    func_09A6D568_download_task(8, 10, 0, 0, 0, 0, 0xFF000001, 16,
                                0, 0, D_09A9DE20_download_task, text, D_09A9DE20_download_task);
}
