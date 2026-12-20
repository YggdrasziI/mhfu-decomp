/* unit_09A963E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A963E0_download_task.
 */
typedef int s32;
typedef float f32;

extern char *D_09AAD6E0_download_task;

extern void func_09A79590_download_task(s32, f32, f32, f32, f32);

void func_09A963E0_download_task(void) {
    func_09A79590_download_task(*(s32 *)(D_09AAD6E0_download_task + 0x850), 0.0f, 0.0f, 480.0f, 272.0f);
}
