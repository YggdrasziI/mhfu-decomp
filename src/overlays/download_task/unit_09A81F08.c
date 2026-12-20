/* unit_09A81F08: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81F08_download_task.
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
extern char D_09A9DE38_download_task[];
extern void memset(void *, s32, u32);
extern int func_0880E8F0(char *, char *, ...);

void func_09A81F08_download_task(s32 x, s32 y, s32 v) {
    char buf[256];
    memset(buf, 0, 0x100);
    func_0880E8F0(buf, D_09A9DE38_download_task, v);
    func_09A6D568_download_task(0xE, 1, x, y, 0, 0, 0xFF000001, 0, 0, 0, buf, D_09A9DE20_download_task, D_09A9DE20_download_task);
}
