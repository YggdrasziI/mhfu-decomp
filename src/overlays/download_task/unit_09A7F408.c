/* unit_09A7F408: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7F408_download_task.
 */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;
extern s32 D_09AAE4F0_download_task;
extern void func_09A7A790_download_task(f32, f32, f32, f32);
extern char *func_09A93D80_download_task(s32, s32);
extern void func_09A7B628_download_task(f32, f32, s32, s32, s32, s32, char *);
extern void func_09A7E678_download_task(char *, f32, f32);
extern s32 func_09A96750_download_task(s8);
extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);
extern void func_09A79198_download_task(void);

void func_09A7F408_download_task(char *arg0) {
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
    func_09A7A790_download_task(*(f32 *)(arg0 + 0x24), *(f32 *)(arg0 + 0x28), *(f32 *)(arg0 + 0x24) + *(f32 *)(arg0 + 0x30), *(f32 *)(arg0 + 0x28) + *(f32 *)(arg0 + 0x34));
    func_09A7B628_download_task(17.0f + *(f32 *)(arg0 + 0x24), *(f32 *)(arg0 + 0x28), 0xD, -1, 0, 0x11, func_09A93D80_download_task(7, 9));
    func_09A7E678_download_task(arg0, 150.0f, 175.0f);
    x1 = 0x78;
    y1 = 0x5C;
    x2 = x1;
    y2 = 0xB1;
    switch (D_09AAE4F0_download_task) {
    case 1: break;
    case 3: x1 = 0xB0; x2 = 0x16C; break;
    case 2: x1 = 0xC3; y1 = 0x39; x2 = 0x64; y2 = 0xA1; break;
    case 5: x1 = 0x14A; y1 = 0x4A; x2 = 0xD2; y2 = 0xA1; break;
    case 4: x1 = 0x6C; x2 = 0xD0; break;
    default: break;
    }
    func_09A79008_download_task(-1, func_09A96750_download_task(0), x1, y1, 0x13, 0x13, 0xA0, 0, 0xC0, 0x20);
    func_09A79008_download_task(-1, func_09A96750_download_task(0), x2, y2, 0x13, 0x13, 0xE0, 0, 0x100, 0x20);
    func_09A79198_download_task();
}
