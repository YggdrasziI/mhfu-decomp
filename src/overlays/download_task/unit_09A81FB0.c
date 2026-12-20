/* unit_09A81FB0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81FB0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char D_09A9DE20_download_task[];
extern void func_09A82570_download_task(s32, s32);
extern s32 func_09A6D568_download_task(u8, u8, u16, u16, u16, u16, s32, u8, u8, u8, char *, char *, char *);

void func_09A81FB0_download_task(u16 x, u16 y, u16 w, u16 h, u8 a, s32 b, u8 c, s32 d, u8 *p) {
    u16 uh = h;
    u16 uw = w;
    func_09A82570_download_task(uw, uh);
    if (*p != 0) {
        func_09A6D568_download_task(0xD, 4, x, y, w, h, 0xFF000001, a, 0, 0, D_09A9DE20_download_task, (char *)p, D_09A9DE20_download_task);
    }
    func_09A6D568_download_task(0x10, 1, (u16)(x + c), (u16)(y + c), (u16)(uw - c), (u16)(uh - c), b, a, c, 2, D_09A9DE20_download_task, D_09A9DE20_download_task, D_09A9DE20_download_task);
    func_09A6D568_download_task(0x10, 1, x, y, w, h, d, a, c, 1, D_09A9DE20_download_task, D_09A9DE20_download_task, D_09A9DE20_download_task);
}
