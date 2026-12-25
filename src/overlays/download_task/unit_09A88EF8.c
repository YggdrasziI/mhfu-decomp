/* unit_09A88EF8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88EF8_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09A8FE98_download_task(u8 *, u8);
extern void func_09A8F0C0_download_task(void);
extern void func_09A8F128_download_task(void);

s32 func_09A88EF8_download_task(s32 arg0, u8 *arg1) {
    func_09A8FE98_download_task(arg1, 0);
    func_09A8F0C0_download_task();
    func_09A8F128_download_task();
    return 0;
}
