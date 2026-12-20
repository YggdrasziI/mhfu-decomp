/* unit_09A94168: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94168_download_task.
 */
typedef int s32;

extern char D_09ACEC40_download_task[];
extern void memset(void *, s32, s32);

void func_09A94168_download_task(void) {
    memset(D_09ACEC40_download_task, 0, 0x100);
}
