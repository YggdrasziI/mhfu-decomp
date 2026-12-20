/* unit_09A79980: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79980_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern s32 func_09A96750_download_task(s32);
extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A79980_download_task(u8 kind, f32 x, f32 y, f32 w, f32 h, s32 color) {
    if (color == 0) {
        color = -1;
    }
    switch (kind) {
        case 0:
        case 1:
            break;
        case 2:
            func_09A79008_download_task(color, func_09A96750_download_task(1), x, y, 0x79, 0x1f, 0, 0x40, 0x7a, 0x60);
            break;
        case 3:
            func_09A79008_download_task(color, func_09A96750_download_task(1), x, y, 0xa9, 0x1e, 0, 0x20, 0xaa, 0x40);
            break;
        case 4:
            func_09A79008_download_task(color, func_09A96750_download_task(1), x, y, 0xca, 0x20, 0, 0, 0xca, 0x20);
            break;
        case 5:
            func_09A79008_download_task(color, func_09A96750_download_task(1), x, y, 0xdd, 0x1e, 0, 0, 0xdd, 0x1e);
            break;
        case 9:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x8, 0x14, 0, 0x40, 0x8, 0x60);
            func_09A79008_download_task(color, func_09A96750_download_task(0), x + w - 8.0f, y, 0x8, 0x14, 0x38, 0x40, 0x40, 0x60);
            func_09A79008_download_task(color, func_09A96750_download_task(0), 8.0f + x, y, (w - 8.0f - 8.0f), 0x14, 0x10, 0x40, 0x20, 0x60);
            break;
        case 8:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x8, 0x14, 0, 0x60, 0x8, 0x80);
            func_09A79008_download_task(color, func_09A96750_download_task(0), x + w - 8.0f, y, 0x8, 0x14, 0x38, 0x60, 0x40, 0x80);
            func_09A79008_download_task(color, func_09A96750_download_task(0), 8.0f + x, y, (w - 8.0f - 8.0f), 0x14, 0x10, 0x60, 0x20, 0x80);
            break;
        case 7:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x8, 0x14, 0, 0x80, 0x8, 0xa0);
            func_09A79008_download_task(color, func_09A96750_download_task(0), x + w - 8.0f, y, 0x8, 0x14, 0x38, 0x80, 0x40, 0xa0);
            func_09A79008_download_task(color, func_09A96750_download_task(0), 8.0f + x, y, (w - 8.0f - 8.0f), 0x14, 0x10, 0x80, 0x20, 0xa0);
            break;
        case 6:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x8, 0x14, 0, 0xa0, 0x8, 0xc0);
            func_09A79008_download_task(color, func_09A96750_download_task(0), x + w - 8.0f, y, 0x8, 0x14, 0x38, 0xa0, 0x40, 0xc0);
            func_09A79008_download_task(color, func_09A96750_download_task(0), 8.0f + x, y, (w - 8.0f - 8.0f), 0x14, 0x10, 0xa0, 0x20, 0xc0);
            break;
        case 10:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x10, h, 0xe0, 0x40, 0x100, 0x60);
            break;
        case 11:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x10, h, 0xe0, 0x60, 0x100, 0x80);
            break;
        case 12:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x10, h, 0xe0, 0x80, 0x100, 0xa0);
            break;
        case 13:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x10, h, 0xe0, 0xa0, 0x100, 0xc0);
            break;
        case 14:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x10, h, 0x100, 0x80, 0xe0, 0x60);
            break;
        case 15:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x10, h, 0x100, 0x60, 0xe0, 0x40);
            break;
        case 16:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x10, h, 0x100, 0xc0, 0xe0, 0xa0);
            break;
        case 17:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x10, h, 0x100, 0xa0, 0xe0, 0x80);
            break;
        case 22:
            func_09A79980_download_task(7, x, y, w, h, 0);
            func_09A79980_download_task(11, x + w - 16.0f, 2.0f + y, 16.0f, h - 4.0f, 0);
            break;
        case 23:
            func_09A79980_download_task(7, x, y, w, h, 0);
            func_09A79980_download_task(15, x + w - 16.0f, 2.0f + y, 16.0f, h - 4.0f, 0);
            break;
        case 19:
            if (h < 16.0f) {
                func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, w, h, 0x60, 0x40, 0x80, 0x60);
            } else {
                func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, w, 0x8, 0x60, 0x42, 0x80, 0x4a);
                func_09A79008_download_task(color, func_09A96750_download_task(0), x, y + h - 8.0f, w, 0x8, 0x60, 0x56, 0x80, 0x5e);
                func_09A79008_download_task(color, func_09A96750_download_task(0), x, 8.0f + y, w, (h - 16.0f), 0x60, 0x48, 0x80, 0x50);
            }
            break;
        case 18:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, w, h, 0x80, 0x41, 0xa0, 0x5f);
            break;
        case 21:
            if (w < 16.0f) {
                func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, w, h, 0x60, 0x40, 0x80, 0x60);
            } else {
                func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, 0x8, h, 0x62, 0x40, 0x6a, 0x60);
                func_09A79008_download_task(color, func_09A96750_download_task(0), x + w - 8.0f, y, 0x8, h, 0x76, 0x40, 0x7e, 0x60);
                func_09A79008_download_task(color, func_09A96750_download_task(0), 8.0f + x, y, (w - 16.0f), h, 0x68, 0x40, 0x70, 0x60);
            }
            break;
        case 20:
            func_09A79008_download_task(color, func_09A96750_download_task(0), x, y, w, h, 0x41, 0x40, 0x5f, 0x60);
            break;
    }
}
