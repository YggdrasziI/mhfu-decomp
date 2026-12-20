/* unit_09A89938: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89938_download_task.
 */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern void func_09A90648_download_task(char **, void *);
extern void func_09A8FE98_download_task(void *, u8);
extern void func_09A90310_download_task(void);

s32 func_09A89938_download_task(char **src, void *elem) {
    func_09A90648_download_task(src, elem);
    func_09A8FE98_download_task(elem, 0);
    func_09A90310_download_task();
    return 0;
}
