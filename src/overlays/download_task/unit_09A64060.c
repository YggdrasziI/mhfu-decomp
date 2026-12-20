/* unit_09A64060: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64060_download_task.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern s8 D_09AA8CBC_download_task;
extern u32 D_09AA8CC0_download_task;
extern u32 D_09AA8CC4_download_task;
extern u32 D_09AA8CC8_download_task;
extern u32 D_09AA8CCC_download_task;
extern u32 D_09AA8CD8_download_task;
extern u8 D_09AA8CDC_download_task;
extern u8 D_09AA8CDD_download_task;
extern u8 D_09AA8CDE_download_task;
extern u8 D_09AA8CDF_download_task;
extern u8 *func_09A62DE0_download_task(s32);
extern void func_09A636B0_download_task(u8 *);

void func_09A64060_download_task(u8 *dst) {
    u32 y;
    u8 *src;
    u8 *row;
    s32 x;

    row = func_09A62DE0_download_task(D_09AA8CD8_download_task + 1);
    for (y = 0; y < D_09AA8CCC_download_task; y++) {
        if (D_09AA8CC4_download_task <= y) {
            for (x = 0; x < D_09AA8CC8_download_task; x++) {
                dst[0] = 0;
                dst[1] = 0;
                dst[2] = 0;
                dst[3] = 0xFF;
                dst += 4;
            }
        } else {
            func_09A636B0_download_task(row);
            if (D_09AA8CBC_download_task != 0) {
                return;
            }
            src = row;
            for (x = 0; x < D_09AA8CC8_download_task; x++) {
                u8 r, g, b;

                if (D_09AA8CC0_download_task <= x) {
                    for (; x < D_09AA8CC8_download_task; x++) {
                        dst[0] = 0;
                        dst[1] = 0;
                        dst[2] = 0;
                        dst[3] = 0xFF;
                        dst += 4;
                    }
                    break;
                }
                r = *src++;
                g = *src++;
                b = *src++;
                if (r == 0 && g == 0 && b == 0) {
                    r = 1;
                }
                dst[0] = r;
                dst[1] = g;
                dst[2] = b;
                                if (D_09AA8CDC_download_task != 0) {
                    if (D_09AA8CDD_download_task == r && D_09AA8CDE_download_task == g && D_09AA8CDF_download_task == b) {
                        dst[0] = 0;
                        dst[1] = 0;
                        dst[2] = 0;
                        dst[3] = 0;
                        dst += 4;
                    } else {
                        dst[3] = 0xFF;
                        dst += 4;
                    }
                } else {
                    dst[3] = 0xFF;
                    dst += 4;
                }
            }
        }
    }
}
