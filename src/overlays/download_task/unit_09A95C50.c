/* unit_09A95C50: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95C50_download_task.
 */
typedef void (*Func)(void);

extern void func_09A65780_download_task(Func);

void func_09A95C50_download_task(Func f) {
    func_09A65780_download_task(f);
}
