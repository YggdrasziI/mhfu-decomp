/* unit_09A91EF0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91EF0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A90710_download_task(void);
extern s32 func_09A90880_download_task(u8 kind);
extern s32 func_09A8C040_download_task(char *a, char *b);

s32 func_09A91EF0_download_task(char *a, char *b) {
    func_09A90710_download_task();
    if (func_09A90880_download_task(4) < 0) {
        return -1;
    }
    func_09A8C040_download_task(a, b);
    return 0;
}
