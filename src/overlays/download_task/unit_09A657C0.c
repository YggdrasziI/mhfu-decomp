/* unit_09A657C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A657C0_download_task.
 */
#pragma optimize_for_size off

typedef int s32;
typedef void (*Func)(void);

extern Func D_09AA8EB8_download_task[16];
extern s32 D_09AA8EF8_download_task;

void func_09A657C0_download_task(void) {
    Func *p = D_09AA8EB8_download_task;
    s32 n = D_09AA8EF8_download_task;

    while (n != 0) {
        (*p)();
        n--;
        p++;
    }
}
