/* unit_09A78758: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78758_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern char *D_09AAD6E0_download_task;
extern char *D_09AAD6E8_download_task;

void func_09A78758_download_task(void) {
    *(s8 *)(D_09AAD6E8_download_task + 1) = 7;
    *(s8 *)(D_09AAD6E0_download_task + 0) = 1;
    *(s8 *)(D_09AAD6E0_download_task + 1) = 5;
    *(s8 *)(D_09AAD6E0_download_task + 0x85A) = 1;
    *(s8 *)(D_09AAD6E0_download_task + 0x73E) = 2;
    *(s8 *)(D_09AAD6E8_download_task + 4) = 1;
}
