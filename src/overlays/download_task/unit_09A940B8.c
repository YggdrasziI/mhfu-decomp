/* unit_09A940B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A940B8_download_task.
 */
typedef int s32;

extern char D_09B895E0_download_task[];
extern s32 func_088AD378(char *, s32);

s32 func_09A940B8_download_task(s32 size) {
    return func_088AD378(D_09B895E0_download_task, size);
}
