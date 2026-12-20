/* unit_09A7EE08: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7EE08_download_task.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned int u32;
typedef short s16;
typedef float f32;
extern s32 D_09AAE4F0_download_task;
extern s8 D_09AB6910_download_task;
extern char D_09A9DE00_download_task[];
extern void func_09A7A790_download_task(f32, f32, f32, f32);
extern void func_09A7EB38_download_task(char *);
extern u32 func_0880EDF8(char *);
extern s32 func_09A95A00_download_task(char *);
extern char *func_09A93D80_download_task(s32, s32);
extern void func_09A7B4A8_download_task(f32, f32, s32, s32, s32, s32, char *);
extern void func_09A7B628_download_task(f32, f32, s32, s32, s32, s32, char *);
extern void func_09A7E430_download_task(char *);
extern void func_09A79198_download_task(void);

void func_09A7EE08_download_task(char *arg0) {
    char buf[0x100];
    s16 off;
    f32 f20;
    switch (D_09AAE4F0_download_task) {
    case 1: case 3: case 5: case 4: default: off = 0; break;
    case 2: off = -2; break;
    }
    func_09A7A790_download_task(*(f32 *)(arg0 + 0x24), *(f32 *)(arg0 + 0x28), *(f32 *)(arg0 + 0x24) + *(f32 *)(arg0 + 0x30), *(f32 *)(arg0 + 0x28) + *(f32 *)(arg0 + 0x34));
    func_09A7EB38_download_task(buf);
    if (D_09AB6910_download_task != 0) {
        func_09A7B4A8_download_task(*(f32 *)(arg0 + 0x24) + (*(f32 *)(arg0 + 0x30) - (f32)(((off + (func_0880EDF8(buf) + 2)) * 17) >> 1)) / 2.0f, 85.0f + *(f32 *)(arg0 + 0x28), 0xD, -0x100, 0, 0x11, buf);
        switch (D_09AAE4F0_download_task) {
        case 1: case 3: case 5: case 4: default:
            f20 = *(f32 *)(arg0 + 0x24) + (*(f32 *)(arg0 + 0x30) - (f32)(((func_0880EDF8(buf) + 2) * 17) >> 1)) / 2.0f;
            func_09A7B4A8_download_task(f20 + (f32)((func_0880EDF8(buf) * 17) >> 1), 85.0f + *(f32 *)(arg0 + 0x28), 0xD, -1, 0, 0x11, D_09A9DE00_download_task);
            break;
        case 2: break;
        }
    } else {
        func_09A7B4A8_download_task(*(f32 *)(arg0 + 0x24) + (*(f32 *)(arg0 + 0x30) - (f32)((((off + (func_09A95A00_download_task(buf) + 2)) * 17)) / 2)) / 2.0f, 85.0f + *(f32 *)(arg0 + 0x28), 0xD, -0x100, 0, 0x11, buf);
        switch (D_09AAE4F0_download_task) {
        case 1: case 3: case 5: case 4: default:
            f20 = *(f32 *)(arg0 + 0x24) + (*(f32 *)(arg0 + 0x30) - (f32)(((func_09A95A00_download_task(buf) + 2) * 17) / 2)) / 2.0f;
            func_09A7B4A8_download_task(f20 + (f32)((func_09A95A00_download_task(buf) * 17) / 2), 85.0f + *(f32 *)(arg0 + 0x28), 0xD, -1, 0, 0x11, D_09A9DE00_download_task);
            break;
        case 2: break;
        }
    }
    func_09A7B628_download_task(0.0f, *(f32 *)(arg0 + 0x28), 0xD, -1, 0, 0x11, func_09A93D80_download_task(7, 5));
    func_09A7E430_download_task(arg0);
    func_09A79198_download_task();
}
