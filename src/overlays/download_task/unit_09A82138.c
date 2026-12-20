/* unit_09A82138: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82138_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char D_09A9DE20_download_task[];
extern void func_09A82570_download_task(u16 a, u16 b);
extern s32 func_09A6D568_download_task(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l, s32 m);

void func_09A82138_download_task(s32 x, s32 y, s32 x2, s32 y2, s32 a, s32 b, s32 c, u8 *p) {
    func_09A82570_download_task(x2, y2);
    if (*p != 0) {
        func_09A6D568_download_task(0xD, 4, x, y, x2, y2, 0xFF000001, a, 0, 0, (s32)D_09A9DE20_download_task, (s32)p, (s32)D_09A9DE20_download_task);
    }
    func_09A6D568_download_task(0xF, 1, x, y, x2, y2, b, a, c, 0, (s32)D_09A9DE20_download_task, (s32)D_09A9DE20_download_task, (s32)D_09A9DE20_download_task);
}
