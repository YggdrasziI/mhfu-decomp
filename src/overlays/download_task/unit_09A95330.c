/* unit_09A95330: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95330_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

extern char D_09AA7E28_download_task[]; /* base64 alphabet */

/* Base64: len bytes of src into at most size characters of dst, returns their number. */
s32 func_09A95330_download_task(u8 *src, char *dst, s32 len, s32 size) {
    s32 n = 0;
    u32 value;
    s32 bits;
    s32 shift;

    while (len > 0) {
        bits = 0;
        value = *src << 16;
        len--;
        bits += 8;
        src++;
        if (len > 0) {
            value |= *src << 8;
            len--;
            bits += 8;
            src++;
            if (len > 0) {
                value |= *src;
                bits += 8;
                len--;
                src++;
            }
        }
        for (shift = 18; shift >= 0; shift -= 6) {
            if (bits > 0) {
                *dst = D_09AA7E28_download_task[(value >> shift) & 0x3F];
            } else {
                *dst = '=';
            }
            size--;
            bits -= 6;
            dst++;
            n++;
            if (size <= 0) {
                break;
            }
        }
        if (size <= 0) {
            break;
        }
    }
    return n;
}
