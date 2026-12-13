/* unit_09A6AF18: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AF18_download_task.
 * Same code as func_0885A8E0 (src/unit_0885A8E0.c) with other symbols and constants.
 */
typedef unsigned char u8;

void func_09A6AF18_download_task(char *arg0) {
    *(u8 *)(arg0 + 308) = (u8) (*(u8 *)(arg0 + 308) + 1);
}
