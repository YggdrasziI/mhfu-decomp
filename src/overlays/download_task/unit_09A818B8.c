/* unit_09A818B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A818B8_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char D_09A9DE20_download_task[];

extern void func_09A82570_download_task(s32, s32);
extern s32 func_09A6D568_download_task(u8, u8, u16, u16, u16, u16, u32, u8, u8, u8, char *, char *,
                                       char *);

void func_09A818B8_download_task(u16 x0, u16 y0, u16 x1, u16 y1) {
    func_09A82570_download_task(x1, y1);
    func_09A6D568_download_task(8, 30, x0, y0, x1, y1, 0xFF000001, 16,
                                0, 0, D_09A9DE20_download_task, D_09A9DE20_download_task,
                                D_09A9DE20_download_task);
}
