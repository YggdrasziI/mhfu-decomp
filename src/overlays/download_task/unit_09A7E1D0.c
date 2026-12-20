/* unit_09A7E1D0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E1D0_download_task.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern s32 func_09A96750_download_task(s32);
extern void func_09A79008_download_task(s32 color, s32 tex, s16 x, s16 y, s16 w, s16 h, s16 u, s16 v, s16 u2, s16 v2);

void func_09A7E1D0_download_task(s8 on, s16 x, s16 y, s16 width) {
    s32 color;
    s16 n;
    s16 rest;
    s16 pad;
    s16 i;

    if (on == 1) {
        color = 0xFFFE2B2C;
    } else {
        color = -1;
    }
    n = (width - 20) / 65;
    rest = (width - 20) % 65;
    if (rest < 3) {
        pad = 2;
    } else if (rest < 63) {
        pad = (rest - 3) / 5 * 5 + 7;
    } else {
        pad = 0;
        n++;
    }
    func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 10, 0x20, 0x2A, 0x20, 0x34, 0x40);
    for (i = 0; i < n; i++) {
        func_09A79008_download_task(color, func_09A96750_download_task(0), x + 10 + i * 65, y, 65, 0x20, 0x34, 0x20, 0x75, 0x40);
    }
    if (pad != 0) {
        func_09A79008_download_task(color, func_09A96750_download_task(0), x + 10 + i * 65, y, pad, 0x20, 0x34, 0x20, pad + 0x34, 0x40);
    }
    func_09A79008_download_task(color, func_09A96750_download_task(0), x + 10 + i * 65 + pad, y, 10, 0x20, 0x77, 0x20, 0x81, 0x40);
}
