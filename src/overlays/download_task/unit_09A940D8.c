/* unit_09A940D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A940D8_download_task.
 */
typedef int s32;

extern char D_09B895E0_download_task[];
extern s32 func_088AD4EC(char *, s32, s32);

s32 func_09A940D8_download_task(s32 addr, s32 size) {
    return func_088AD4EC(D_09B895E0_download_task, addr, size);
}
