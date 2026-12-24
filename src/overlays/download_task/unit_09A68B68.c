/* unit_09A68B68: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68B68_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern const u16 D_09A99BE0_download_task[];

s32 func_09A68B68_download_task(s32 c, s32 mode) {
    if (mode == 1) {
        if ((u8) c <= 0x20) {
            return 0x20;
        }
        return (u8) c == 0x5C ? 0xFF3C : D_09A99BE0_download_task[(u8) c];
    }
    if ((u8) c < 0x20) {
        return 0;
    }
    if ((u8) c < 0x7F) {
        return (u16) ((u8) c - 0x20);
    }
    if ((u8) c < 0xA0) {
        return 0;
    }
    if ((u8) c < 0xE0) {
        return (u16) ((u8) c - 0x40);
    }
    return 0;
}
