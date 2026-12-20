/* unit_09A81E20: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81E20_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A82570_download_task(u16 a, u16 b);
extern s32 func_09A6D568_download_task(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l, s32 m);

void func_09A81E20_download_task(s32 x1, s32 y1, s32 x2, s32 y2, s32 a, s32 b, s32 c, s32 d) {
    if ((u16)x2 - (u16)x1 <= 0 || (u16)y2 - (u16)y1 <= 0) return;
    func_09A82570_download_task(x2, y2);
    func_09A6D568_download_task(0xD, 3, x1, y1, x2, y2, 0xFF000001, 0x10, d, 0, b, a, c);
}
