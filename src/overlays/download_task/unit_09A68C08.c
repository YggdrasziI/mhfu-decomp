/* unit_09A68C08: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68C08_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Shift-JIS to JIS. */
u16 func_09A68C08_download_task(u16 code) {
    u16 hi = (code >> 8) & 0xFF;
    u16 lo = code & 0xFF;

    hi -= (hi < 0xA0) ? 0x71 : 0xB1;
    hi = hi * 2 + 1;
    if (lo > 0x7F) {
        lo--;
    }
    if (lo >= 0x9E) {
        lo -= 0x7D;
        hi++;
    } else {
        lo -= 0x1F;
    }
    return (hi << 8) | lo;
}
