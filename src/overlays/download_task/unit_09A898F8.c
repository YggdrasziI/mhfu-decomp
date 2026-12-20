/* unit_09A898F8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A898F8_download_task.
 */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern s32 func_09A89938_download_task(char **, void *);
extern s32 func_09A89B30_download_task(char **, void *);

s32 func_09A898F8_download_task(char **src, void *elem) {
    func_09A89938_download_task(src, elem);
    func_09A89B30_download_task(src, elem);
    return 0;
}
