/* unit_09A74F20: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A74F20_download_task.
 */
typedef int s32;

extern s32 func_09A66660_download_task(void);
extern char *func_09A66580_download_task(void);
extern void func_09A786B8_download_task(void);
extern void func_09A787B8_download_task(char *);
extern void func_09A78620_download_task(void);

void func_09A74F20_download_task(void) {
    char *p;

    if (func_09A66660_download_task() == 0) {
        func_09A786B8_download_task();
        return;
    }
    p = func_09A66580_download_task();
    if (p == 0) {
        func_09A786B8_download_task();
    } else {
        func_09A787B8_download_task(p);
        func_09A78620_download_task();
    }
}
