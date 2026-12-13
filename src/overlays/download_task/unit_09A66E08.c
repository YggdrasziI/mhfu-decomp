/* unit_09A66E08: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66E08_download_task.
 * Same code as func_088A18B8 (src/unit_088A18B8.c) with other symbols and constants.
 */
typedef int s32;

extern s32 D_09AAE508_download_task;
extern char D_09ACED40_download_task;
extern int memset(char *, s32, s32);

void func_09A66E08_download_task(void) {
    memset(&D_09ACED40_download_task, 0, 0x1000);
    D_09AAE508_download_task = 0;
}
