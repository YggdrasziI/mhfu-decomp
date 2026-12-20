/* unit_09A958A0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A958A0_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

extern void *memcpy(void *, const void *, u32);
extern s32 func_0880EDF8(char *);
extern s32 func_09A8CA38_download_task(u16);
extern u16 func_09A8CA40_download_task(char *);

/* Copies the part of the UTF-8 text src that fits in a width of w. */
s32 func_09A958A0_download_task(char *dst, char *src, s32 w, s32 size) {
    u8 c;
    u16 end;
    u16 i;
    u16 len;
    u16 code;
    u16 width;

    width = 0;
    end = 0;
    len = func_0880EDF8(src);
    for (i = 0; i < len; i++) {
        if (src[i] & 0x80) {
            c = src[i];
            code = func_09A8CA40_download_task(&src[i]);
            do {
                i++;
                c = (c & 0xFF) << 1;
            } while (c & 0x80);
            i--;
            if (func_09A8CA38_download_task(code)) {
                width += (u16)size;
            } else {
                width += (u16)(size * 2);
            }
        } else {
            width += (u16)size;
        }
        if (width > w - size) {
            break;
        }
        end = i + 1;
    }
    memcpy(dst, src, end);
    dst[end] = 0;
    return 0;
}
