/* unit_09A796D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A796D8_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern s32 func_09A96750_download_task(s32);
extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A796D8_download_task(u8 kind, f32 x, f32 y) {
    switch (kind) {
        case 0:
            func_09A79008_download_task(-1, func_09A96750_download_task(0), -4.0f + x, -5.0f + y, 0x20, 0x20, 0xc0, 0x40, 0xe0, 0x60);
            break;
        case 1:
            func_09A79008_download_task(-1, func_09A96750_download_task(0), -4.0f + x, -5.0f + y, 0x20, 0x20, 0xa0, 0x40, 0xc0, 0x60);
            break;
        case 24:
            func_09A79008_download_task(-1, func_09A96750_download_task(0), 2.0f + x, 2.0f + y, 0x10, 0x10, 0xe0, 0xc0, 0xf0, 0xd0);
            break;
        case 25:
            func_09A79008_download_task(-1, func_09A96750_download_task(0), 2.0f + x, 2.0f + y, 0x10, 0x10, 0xf0, 0xc0, 0x100, 0xd0);
            break;
        case 26:
            func_09A79008_download_task(-1, func_09A96750_download_task(0), 2.0f + x, 2.0f + y, 0x10, 0x10, 0xe0, 0xd0, 0xf0, 0xe0);
            break;
        case 27:
            func_09A79008_download_task(-1, func_09A96750_download_task(0), 2.0f + x, 2.0f + y, 0x10, 0x10, 0xf0, 0xd0, 0x100, 0xe0);
            break;
    }
}
