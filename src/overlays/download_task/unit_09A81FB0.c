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
extern void func_09A82570_download_task(u16 a, u16 b);
extern s32 func_09A6D568_download_task(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, char *k, char *l, char *m);

void func_09A81FB0_download_task(s32 x, s32 y, s32 w, s32 h, s32 a, s32 b, s32 c, s32 d, u8 *p) {
    s32 uh = (u16)h;
    s32 uw = (u16)w;
    func_09A82570_download_task(uw, uh);
    if (*p != 0) {
        func_09A6D568_download_task(0xD, 4, x, y, w, h, 0xFF000001, a, 0, 0, D_09A9DE20_download_task, (char *)p, D_09A9DE20_download_task);
    }
    func_09A6D568_download_task(0x10, 1, (u16)((u16)x + (u8)c), (u16)((u16)y + (u8)c), (u16)(uw - (u8)c), (u16)(uh - (u8)c), b, a, c, 2, D_09A9DE20_download_task, D_09A9DE20_download_task, D_09A9DE20_download_task);
    func_09A6D568_download_task(0x10, 1, x, y, w, h, d, a, c, 1, D_09A9DE20_download_task, D_09A9DE20_download_task, D_09A9DE20_download_task);
}
