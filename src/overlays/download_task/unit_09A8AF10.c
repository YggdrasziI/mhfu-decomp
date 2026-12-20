/* unit_09A8AF10: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8AF10_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A8FE98_download_task(char *, u8);
extern void func_09A90648_download_task(char *, char *);
extern void func_09A90688_download_task(void);
extern s32 func_09A90880_download_task(u8);
extern s32 func_09A91F48_download_task(char *, char *, u8);
extern void func_09A8AF98_download_task(char *, char *);

s32 func_09A8AF10_download_task(char *src, char *out) {
    func_09A90648_download_task(src, out);
    if (func_09A91F48_download_task(src, out, 1) < 0) {
        return -1;
    }
    func_09A8FE98_download_task(out, 2);
    func_09A90688_download_task();
    if (func_09A90880_download_task(1) < 0) {
        return -1;
    }
    func_09A8AF98_download_task(src, out);
    return 0;
}
