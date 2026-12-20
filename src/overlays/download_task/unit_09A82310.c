/* unit_09A82310: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82310_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char D_09A9DE20_download_task[];

extern void func_09A82570_download_task(s32, s32);
extern s32 func_09A6D568_download_task(u8, u8, u16, u16, u16, u16, s32, u8, u8, u8, char *, char *, char *);

void func_09A82310_download_task(u16 x0, u16 y0, u32 color, u8 arg3, u16 x1, u16 y1, char *arg6, char *arg7, u8 arg8) {
    func_09A82570_download_task(x1, y1);
    func_09A6D568_download_task(0x12, 1, x0, y0, x1, y1, color, arg3, arg8, 0, arg7, arg6, D_09A9DE20_download_task);
}
