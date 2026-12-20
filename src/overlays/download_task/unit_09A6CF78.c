/* unit_09A6CF78: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CF78_download_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_09AAD6E0_download_task;
extern s8 D_09AB6910_download_task;

extern s32 func_0880EDF8(char *);
extern void *memset(void *, s32, u32);
extern void *memcpy(void *, const void *, u32);
extern s32 func_09A95A00_download_task(char *);
extern s32 func_09A958A0_download_task(char *, char *, s32, s32);

void func_09A6CF78_download_task(u16 *len, char *src, char *dst, u16 x0, u16 y0, u16 x1, u16 y1) {
    s32 w;
    u16 n;

    *len = func_0880EDF8(src);
    memset(dst, 0, 0xFF);
    if (D_09AB6910_download_task != 0) {
        if (*(s8 *)(D_09AAD6E0_download_task + 0x642) != 4) {
            if (y1 - y0 <= 0x10 || *len <= 0) {
                dst[0] = 0;
                *len = 0;
                return;
            }
            w = x1 - x0;
            if ((*len + 1) * 16 / 2 >= w) {
                n = w / 8 - 1;
                if (n >= 0xFF) {
                    n = 0xFF;
                }
                memcpy(dst, src, n);
                dst[n] = 0;
                *len = func_0880EDF8(dst);
                return;
            }
        }
        memcpy(dst, src, *len + 1);
    } else {
        if (*(s8 *)(D_09AAD6E0_download_task + 0x642) != 4) {
            if (y1 - y0 <= 0x10 || *len <= 0) {
                dst[0] = 0;
                *len = 0;
                return;
            }
            w = x1 - x0;
            if ((func_09A95A00_download_task(src) + 1) * 16 / 2 >= w) {
                func_09A958A0_download_task(dst, src, w - 8, 8);
                dst[0xFE] = 0;
                return;
            }
        }
        memcpy(dst, src, 0xFE);
        dst[0xFE] = 0;
    }
}
