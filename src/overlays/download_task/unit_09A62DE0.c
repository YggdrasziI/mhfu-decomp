/* unit_09A62DE0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62DE0_download_task.
 */
typedef int s32;
typedef unsigned int u32;

extern void *func_09A62D70_download_task(void *, u32, u32);

void *func_09A62DE0_download_task(s32 size) {
    return func_09A62D70_download_task(0, 1, size);
}
