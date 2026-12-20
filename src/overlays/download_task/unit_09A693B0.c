/* unit_09A693B0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A693B0_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

s32 func_09A693B0_download_task(u16 code) {
    if (code < 0x300) {
        if (code == 0xA7 || code == 0xA8 || code == 0xB0 || code == 0xB1 || code == 0xB4 || code == 0xB6 ||
            code == 0xD7 || code == 0xF7) {
            return 0;
        }
        return 1;
    }
    if (code > 0xFF60 && code < 0xFFA0) {
        return 3;
    }
    return 0;
}
