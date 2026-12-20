/* unit_09A94EE0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94EE0_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

extern char D_09AA7E10_download_task[]; /* "0123456789ABCDEF" */

/* URL-encodes src into dst (size bytes with the terminator), returns the length. */
s32 func_09A94EE0_download_task(char *dst, u8 *src, s32 size) {
    s32 max = size - 1;
    s32 n = 0;
    s32 next;
    s32 c;

    if (max <= 0) {
        return 0;
    }
    while ((c = *src) != 0) {
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '.' || c == '-' || c == '_') {
            next = n + 1;
            if (max < next) {
                break;
            }
            *dst = c;
            n = next;
            src++;
            dst++;
        } else if (c == ' ') {
            next = n + 1;
            if (max < next) {
                break;
            }
            *dst = '+';
            n = next;
            dst++;
            src++;
        } else {
            next = n + 3;
            if (max < next) {
                break;
            }
            dst[0] = '%';
            n = next;
            dst[1] = D_09AA7E10_download_task[(*src & 0xF0) >> 4];
            dst[2] = D_09AA7E10_download_task[*src & 0xF];
            src++;
            dst += 3;
        }
    }
    *dst = 0;
    return n;
}
