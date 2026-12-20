/* unit_09A68B18: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68B18_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

s32 func_09A68B18_download_task(s32 arg0) {
    s32 c = (u8)arg0;

    if (c >= 0x80 && c < 0xA0) {
        return 0;
    }
    if (c >= 0xE0 && c < 0x100) {
        return 0;
    }
    return 1;
}
