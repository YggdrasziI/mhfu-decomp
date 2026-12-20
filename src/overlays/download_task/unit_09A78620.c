/* unit_09A78620: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78620_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern char *D_09AAD6E0_download_task;
extern char *D_09AAD6E8_download_task;
extern char *D_09AAD8A8_download_task[];

void func_09A78620_download_task(void) {
    *(s8 *)(D_09AAD6E0_download_task + 0x37) = 1;
    *(s32 *)(D_09AAD6E8_download_task + 0x24) = 0;
    *(s16 *)(D_09AAD6E0_download_task + 0x3C) = 0;
    *(s8 *)(D_09AAD6E0_download_task + 0) = 1;
    *(s8 *)(D_09AAD6E0_download_task + 1) = 1;
    *(s8 *)(D_09AAD6E0_download_task + 0x41) = -0x10;
    if (D_09AAD8A8_download_task[0] == 0) {
        *(s8 *)(D_09AAD6E0_download_task + 0x41) = 0;
        if (*(s8 *)(D_09AAD6E0_download_task + 0x38) != 0) {
            *(s32 *)(D_09AAD6E0_download_task + 0x14) = 0xFF000001;
        }
    }
}
