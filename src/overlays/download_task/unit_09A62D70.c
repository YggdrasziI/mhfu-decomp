/* unit_09A62D70: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62D70_download_task.
 */
typedef int s32;
typedef unsigned int u32;

extern char D_09AA8988_download_task;
extern s32 func_088AD378(char *, s32);
extern void *memset(void *, s32, u32);

void *func_09A62D70_download_task(void *opaque, u32 items, u32 size) {
    u32 n = items * size;
    void *p;

    p = (void *)func_088AD378(&D_09AA8988_download_task, n);
    if (p == 0) {
        return 0;
    }
    memset(p, 0, n);
    return p;
}
