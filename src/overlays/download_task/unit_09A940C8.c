/* unit_09A940C8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A940C8_download_task.
 */
typedef int s32;

extern char D_09B895E0_download_task[];
extern void func_088AD46C(char *, s32);

void func_09A940C8_download_task(s32 addr) {
    func_088AD46C(D_09B895E0_download_task, addr);
}
