/* unit_09A7F2F8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7F2F8_download_task.
 */
typedef int s32;
typedef float f32;
extern void func_09A7A790_download_task(f32, f32, f32, f32);
extern char *func_09A93D80_download_task(s32, s32);
extern void func_09A7B628_download_task(f32, f32, s32, s32, s32, s32, char *);
extern void func_09A7E790_download_task(char *);
extern void func_09A7E7A8_download_task(char *);
extern void func_09A79198_download_task(void);

void func_09A7F2F8_download_task(char *arg0) {
    func_09A7A790_download_task(*(f32 *)(arg0 + 0x24), *(f32 *)(arg0 + 0x28), *(f32 *)(arg0 + 0x24) + *(f32 *)(arg0 + 0x30), *(f32 *)(arg0 + 0x28) + *(f32 *)(arg0 + 0x34));
    func_09A7B628_download_task(30.0f + (34.0f + *(f32 *)(arg0 + 0x24)), *(f32 *)(arg0 + 0x28), 0xD, -1, 0, 0x11, func_09A93D80_download_task(7, 7));
    func_09A7E7A8_download_task(arg0);
    func_09A79198_download_task();
}
