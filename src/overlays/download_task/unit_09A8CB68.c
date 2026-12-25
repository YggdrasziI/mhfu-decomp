/* unit_09A8CB68: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8CB68_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern u8 D_09A9F860_download_task[];  /* character classes: 1 lead byte, 4 separator */
extern u8 D_09A9FA60_download_task[];  /* character conversion */

#pragma optimize_for_size off
/* Reads the value of an attribute. state 0-2: before the '='; 3-5: after it;
 * 6-8: between quotes; 9-11: without quotes. */
void func_09A8CB68_download_task(u8 **src, u8 *dst, s32 size, s32 state) {
    u8 *s;
    s32 n = 0;
    s32 max;
    s32 c;
    u8 m;

    if (state == 0) {
        max = size - 3;
    } else {
        max = size - 2;
    }
    s = *src;
    while ((c = *s) != 0) {
        if (n > max) {
            break;
        }
        if (c == '\r' || c == '\n') {
            s++;
            continue;
        }
        switch (state) {
        case 0:
        case 1:
        case 2:
            if (c != '=') {
                goto end;
            }
            state += 3;
            break;
        case 3:
        case 4:
        case 5:
            state += 3;
            if (c == '"') {
                break;
            }
            state += 3;
            continue;
        case 6:
        case 9:
            if (D_09AAE4D0_download_task->unkF644 == 0) {
                if (c & 0x80) {
                    m = (u8)c;
                    do {
                        *dst = *s;
                        if ((state == 6 && *s == '"') || (state == 9 && (D_09A9F860_download_task[*s] & 4)) || *dst == 0) {
                            *dst = 0;
                            *src = s;
                            return;
                        }
                        m = (u8)((u8)m << 1);
                        s++;
                        dst++;
                        n++;
                    } while (m & 0x80);
                    s--;
                } else {
                    if ((state == 6 && c == '"') || (state == 9 && (D_09A9F860_download_task[c] & 4))) {
                        *dst = 0;
                        *src = s;
                        return;
                    }
                    *dst++ = c;
                    n++;
                }
            } else if (D_09A9F860_download_task[c] & 1) {
                dst[0] = c;
                s++;
                dst[1] = *s;
                if ((state == 6 && *s == '"') || (state == 9 && (D_09A9F860_download_task[*s] & 4)) || dst[1] == 0) {
                    dst[1] = 0;
                    *src = s;
                    return;
                }
                dst += 2;
                n += 2;
            } else {
                if ((state == 6 && c == '"') || (state == 9 && (D_09A9F860_download_task[c] & 4))) {
                    *dst = 0;
                    *src = s;
                    return;
                }
                *dst++ = c;
                n++;
            }
            break;
        case 7:
        case 10:
            if ((state == 7 && c == '"') || (state == 10 && (D_09A9F860_download_task[c] & 4))) {
                *dst = 0;
                *src = s;
                return;
            }
            *dst++ = D_09A9FA60_download_task[c];
            n++;
            break;
        case 8:
        case 11:
            if (c == '"' || c == ';') {
                *dst = 0;
                *src = s;
                return;
            }
            *dst++ = c;
            n++;
            break;
        }
        s++;
    }
    *dst = 0;
end:
    *src = s;
}
