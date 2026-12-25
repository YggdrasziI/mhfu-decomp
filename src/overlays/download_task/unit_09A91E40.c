/* unit_09A91E40: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91E40_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A90688_download_task(void);
extern s32 func_09A90880_download_task(u8 kind);
extern void func_09A8AF98_download_task(char *a, char *b);

s32 func_09A91E40_download_task(char *a, char *b) {
    func_09A90688_download_task();
    if (func_09A90880_download_task(1) < 0) {
        return -1;
    }
    func_09A8AF98_download_task(a, b);
    return 0;
}
