/* unit_09A785A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A785A8_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern char *D_09AAD6E0_download_task;
extern char *D_09AAD6E8_download_task;

void func_09A785A8_download_task(void) {
    *(s32 *)(D_09AAD6E8_download_task + 0x24) = 0;
    *(s16 *)(D_09AAD6E0_download_task + 0x3C) = 0;
    *(s8 *)(D_09AAD6E0_download_task + 0) = 1;
    *(s8 *)(D_09AAD6E0_download_task + 1) = 0x10;
}
