/* unit_09A81D40: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81D40_download_task.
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

void func_09A81D40_download_task(u16 x1, u16 y1, u16 x2, u16 y2, char *a, char *b, u8 c) {
    if (x2 - x1 <= 0 || y2 - y1 <= 0) return;
        func_09A82570_download_task(x2, y2);
        func_09A6D568_download_task(0xD, 2, x1, y1, x2, y2, 0xFF000001, 0x10, c, 0, D_09A9DE20_download_task, a, b);
}
