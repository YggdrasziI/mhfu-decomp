/* unit_09A940F8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A940F8_download_task.
 */
typedef int s32;

extern void strncpy(char *, char *, s32);

void func_09A940F8_download_task(char *dst, char *src) {
    strncpy(dst, src, 0xFF);
    dst[0xFF] = 0;
}
