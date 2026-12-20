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
extern void func_09A82570_download_task(s32 a, s32 b);
extern s32 func_09A6D568_download_task(s32 a, s32 b, s32 c, s32 d, u16 e, u16 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l, s32 m);

void func_09A81A78_download_task(s32 x, s32 y, s32 c, s32 d, s32 e, s32 f) {
    s32 y2 = (u16)y + 0x14;
    s32 x2 = (u16)x + 0x14;
    func_09A82570_download_task(x2, y2);
    func_09A6D568_download_task(12, 1, x, y, x2, y2, 0xFF000001, 0, f, c, d, e, (s32)D_09A9DE20_download_task);
}
