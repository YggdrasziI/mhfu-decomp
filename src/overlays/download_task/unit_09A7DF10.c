/* unit_09A7DF10: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7DF10_download_task.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_09A96750_download_task(s32);
extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A7DF10_download_task(s16 x, s16 y, s16 w) {
    s16 count = (w - 20) / 65;
    s16 rest = (w - 20) % 65;
    s16 extra;
    s16 i;

    if (rest < 3) {
        extra = 2;
    } else if (rest < 0x3F) {
        extra = (rest - 3) / 5 * 5 + 7;
    } else {
        extra = 0;
        count++;
    }
    func_09A79008_download_task(-1, func_09A96750_download_task(0), x, y, 10, 0x20, 0x2A, 0, 0x34, 0x20);
    for (i = 0; i < count; i++) {
        func_09A79008_download_task(-1, func_09A96750_download_task(0), x + 10 + i * 65, y, 0x41, 0x20, 0x34, 0, 0x75, 0x20);
    }
    if (extra != 0) {
        func_09A79008_download_task(-1, func_09A96750_download_task(0), x + 10 + i * 65, y, extra, 0x20, 0x34, 0, extra + 0x34, 0x20);
    }
    func_09A79008_download_task(-1, func_09A96750_download_task(0), x + 10 + i * 65 + extra, y, 10, 0x20, 0x77, 0, 0x81, 0x20);
}
