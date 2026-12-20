/* unit_09A786F8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A786F8_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern char *D_09AAD6E0_download_task;
extern char *D_09AAD6E8_download_task;
extern void func_09A68570_download_task(void);
extern void func_09A95C58_download_task(s32, s32);

void func_09A786F8_download_task(void) {
    *(s8 *)(D_09AAD6E0_download_task + 0) = 2;
    *(s8 *)(D_09AAD6E0_download_task + 1) = 0;
    *(s8 *)(D_09AAD6E8_download_task + 0) = 2;
    *(s8 *)(D_09AAD6E0_download_task + 0x3A) = 0;
    func_09A95C58_download_task(0x14, 0xFF000001);
    func_09A68570_download_task();
}
