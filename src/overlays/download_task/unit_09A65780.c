/* unit_09A65780: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65780_download_task.
 */
typedef int s32;
typedef void (*Func)(void);

extern Func D_09AA8EB8_download_task[16];
extern s32 D_09AA8EF8_download_task;

void func_09A65780_download_task(Func f) {
    if (D_09AA8EF8_download_task != 16) {
        D_09AA8EB8_download_task[D_09AA8EF8_download_task++] = f;
    }
}
