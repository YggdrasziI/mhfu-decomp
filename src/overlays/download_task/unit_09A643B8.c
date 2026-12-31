/* unit_09A643B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A643B8_download_task.
 */

#include "unk_types_download_task.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern Unk09AA8CB0 D_09AA8CB0_download_task;
extern void *func_09A62DE0_download_task(s32);
extern void func_09A636B0_download_task(u8 *);

void func_09A643B8_download_task(u8 *dst) {
    u32 y;
    u8 *src;
    s32 x;
    u8 *row;

    row = func_09A62DE0_download_task(D_09AA8CB0_download_task.unk28 + 1);
    for (y = 0; y < D_09AA8CB0_download_task.unk1C; y++) {
        if (D_09AA8CB0_download_task.unk14 <= y) {
            for (x = 0; x < D_09AA8CB0_download_task.unk18; x += 2) {
                *dst++ = 0;
            }
        } else {
            func_09A636B0_download_task(row);
            if (D_09AA8CB0_download_task.unkC != 0) {
                return;
            }
            src = row;
            for (x = 0; x < D_09AA8CB0_download_task.unk18; x += 2) {
                if (D_09AA8CB0_download_task.unk10 <= x) {
                    for (; x < D_09AA8CB0_download_task.unk18; x += 2) {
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
