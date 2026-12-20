/* unit_09A95BF0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95BF0_download_task.
 */
extern void func_08908F58(void *);
extern void *D_09B8C608_download_task;
extern void *D_09B8C610_download_task;

void func_09A95BF0_download_task(void) {
    if (D_09B8C608_download_task != 0) {
        func_08908F58(D_09B8C608_download_task);
        D_09B8C608_download_task = 0;
    }
    if (D_09B8C610_download_task != 0) {
        func_08908F58(D_09B8C610_download_task);
        D_09B8C610_download_task = 0;
    }
}
