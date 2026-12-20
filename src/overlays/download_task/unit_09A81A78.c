/* unit_09A81A78: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81A78_download_task.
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

void func_09A81A78_download_task(u16 x, u16 y, u8 c, char *d, char *e, u8 f) {
    s32 y2 = y + 0x14;
    s32 x2 = x + 0x14;
    func_09A82570_download_task(x2, y2);
    func_09A6D568_download_task(12, 1, x, y, x2, y2, 0xFF000001, 0, f, c, d, e, D_09A9DE20_download_task);
}
