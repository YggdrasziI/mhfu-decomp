/* unit_09A8A400: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A400_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A8FE98_download_task(char *, u8);
extern void func_09A904A0_download_task(void);

s32 func_09A8A400_download_task(char **src, char *text) {
    func_09A8FE98_download_task(text, 0);
    func_09A904A0_download_task();
    return 0;
}
