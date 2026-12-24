/* unit_09A7F5B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7F5B8_download_task.
 */
typedef int s32;
typedef signed char s8;
typedef float f32;
typedef unsigned char u8;
typedef short s16;
extern s32 D_09AAE4F0_download_task;
extern void func_09A7A790_download_task(f32, f32, f32, f32);
extern char *func_09A93D80_download_task(s32, s32);
extern void func_09A7B628_download_task(f32, f32, s32, s32, s32, s32, char *);
extern void func_09A7E678_download_task(char *, f32, f32);
extern s32 func_09A96750_download_task(s8);
extern void func_09A79008_download_task(s32, s32, s32, s32, s16, s16, s16, s16, s16, s16);
extern void func_09A79198_download_task(void);

void func_09A7F5B8_download_task(char *arg0) {
    s32 x;
    s32 y;
    func_09A7A790_download_task(*(f32 *)(arg0 + 0x24), *(f32 *)(arg0 + 0x28), *(f32 *)(arg0 + 0x24) + *(f32 *)(arg0 + 0x30), *(f32 *)(arg0 + 0x28) + *(f32 *)(arg0 + 0x34));
    func_09A7B628_download_task(17.0f + *(f32 *)(arg0 + 0x24), *(f32 *)(arg0 + 0x28), 0xD, -1, 0, 0x11, func_09A93D80_download_task(7, 0x1F));
    func_09A7E678_download_task(arg0, 150.0f, 175.0f);
    x = 0xB1;
    y = 0x4B;
    switch (D_09AAE4F0_download_task) {
    case 1: break;
    case 3: x = 0x16A; break;
    case 2: x = 0xCA; break;
    case 5: x = 0x116; break;
    case 4: x = 0xC4; break;
    default: y = 0x4B; break;
    }
    func_09A79008_download_task(-1, func_09A96750_download_task(0), x, y, 0x13, 0x13, 0xA0, 0, 0xC0, 0x20);
    func_09A79198_download_task();
}
