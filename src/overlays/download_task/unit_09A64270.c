/* unit_09A64270: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64270_download_task.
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
extern u8 *func_09A62DE0_download_task(s32);
extern void func_09A636B0_download_task(u8 *);

void func_09A64270_download_task(u8 *dst) {
    u32 y;
    u8 *src;
    u8 *row;
    s32 x;

    row = func_09A62DE0_download_task(D_09AA8CD8_download_task + 1);
    for (y = 0; y < D_09AA8CCC_download_task; y++) {
        if (D_09AA8CC4_download_task <= y) {
            for (x = 0; x < D_09AA8CC8_download_task; x++) {
                *dst++ = 0;
            }
        } else {
            func_09A636B0_download_task(row);
            if (D_09AA8CBC_download_task != 0) {
                return;
            }
            src = row;
            for (x = 0; x < D_09AA8CC8_download_task; x++) {
                if (D_09AA8CC0_download_task <= x) {
                    for (; x < D_09AA8CC8_download_task; x++) {
                        *dst++ = 0;
                    }
                    break;
                }
                *dst++ = *src++;
            }
        }
    }
}
