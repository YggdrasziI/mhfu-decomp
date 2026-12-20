/* unit_09A68C98: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68C98_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern u16 func_09A68C08_download_task(u16);

/* Shift-JIS to the glyph number of the 94-column table. */
u16 func_09A68C98_download_task(u16 code) {
    u16 jis = func_09A68C08_download_task(code);
    u16 hi;
    u16 lo;

    if (jis > 0x7426) {
        return 0x2121;
    }
    hi = (jis >> 8) & 0xFF;
    lo = jis & 0xFF;
    if (hi >= 0x30) {
        hi -= 6;
    } else if (hi >= 0x2D) {
        hi -= 4;
    }
    return (lo - 0x21) + (hi - 0x21) * 94;
}
