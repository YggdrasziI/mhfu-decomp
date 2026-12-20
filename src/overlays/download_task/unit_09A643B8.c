/* unit_09A643B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A643B8_download_task.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern u32 D_09AA8CD8_download_task;
extern u32 D_09AA8CCC_download_task;
extern u32 D_09AA8CC8_download_task;
extern u32 D_09AA8CC4_download_task;
extern u32 D_09AA8CC0_download_task;
extern s8 D_09AA8CBC_download_task;
extern void *func_09A62DE0_download_task(s32);
extern void func_09A636B0_download_task(u8 *);

void func_09A643B8_download_task(u8 *dst) {
    u32 y;
    u8 *src;
    s32 x;
    u8 *row;

    row = func_09A62DE0_download_task(D_09AA8CD8_download_task + 1);
    for (y = 0; y < D_09AA8CCC_download_task; y++) {
        if (D_09AA8CC4_download_task <= y) {
            for (x = 0; x < D_09AA8CC8_download_task; x += 2) {
                *dst++ = 0;
            }
        } else {
            func_09A636B0_download_task(row);
            if (D_09AA8CBC_download_task != 0) {
                return;
            }
            src = row;
            for (x = 0; x < D_09AA8CC8_download_task; x += 2) {
                if (D_09AA8CC0_download_task <= x) {
                    for (; x < D_09AA8CC8_download_task; x += 2) {
                        *dst++ = 0;
                    }
                    break;
                }
                *dst = ((*src >> 4) & 0xF) | ((*src << 4) & 0xF0);
                src++;
                dst++;
            }
        }
    }
}
