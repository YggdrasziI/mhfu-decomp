/* unit_09A94130: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94130_download_task.
 */
extern char D_09ACEC40_download_task[];
extern void func_09A94168_download_task(void);
extern void func_09A940F8_download_task(char *, char *);

void func_09A94130_download_task(char *src) {
    func_09A94168_download_task();
    func_09A940F8_download_task(D_09ACEC40_download_task, src);
}
