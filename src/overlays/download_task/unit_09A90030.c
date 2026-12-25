/* unit_09A90030: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90030_download_task.
 */
#include "unk_page.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern u8 D_09A9F860_download_task[];
extern void func_09A8FE98_download_task(u8 *, u8);

static inline u8 shift(u8 c) {
    return c << 1;
}

static inline void clear(u8 *p, u32 n) {
    if (p != 0) {
        do {
            *p++ = 0;
        } while (--n != 0);
    }
}

void func_09A90030_download_task(u8 *s) {
    u8 buf[6];
    s32 k;
    u8 i;
    u8 start;
    u8 c;
    s32 j;

    clear(buf, 6);
    k = 0;
    for (i = 0; i < D_09AAE4D0_download_task->unk4 - 1; i++) {
        if (D_09AAE4D0_download_task->unkF644 == 0) {
            start = i;
            c = s[start];
            if (c & 0x80) {
                do {
                    c = shift(c);
                    i++;
                } while (c & 0x80);
                i--;
            }
        } else if (D_09A9F860_download_task[s[i]] & 1) {
            i++;
        }
    }
    if (i >= D_09AAE4D0_download_task->unk4 - 1 && i != D_09AAE4D0_download_task->unk4) {
        if (D_09AAE4D0_download_task->unkF644 == 0) {
            k = 0;
            for (j = start; j <= D_09AAE4D0_download_task->unk4 - 1; j++) {
                buf[k++] = s[j];
            }
            s[start] = 0;
        } else {
            c = s[D_09AAE4D0_download_task->unk4 - 1];
            if (D_09A9F860_download_task[c] & 1) {
                buf[0] = c;
                s[D_09AAE4D0_download_task->unk4 - 1] = 0;
            }
        }
    }
    func_09A8FE98_download_task(s, 0);
    if (D_09AAE4D0_download_task->unkF644 == 0) {
        if (buf[0] == 0) {
            D_09AAE4D0_download_task->unk4 = 0;
            s[0] = 0;
        } else {
            D_09AAE4D0_download_task->unk4 = k;
            for (j = 0; j < k; j++) {
                s[j] = buf[j];
            }
            s[j] = 0;
        }
    } else {
        if (buf[0] == 0) {
            D_09AAE4D0_download_task->unk4 = 0;
            s[0] = 0;
        } else {
            D_09AAE4D0_download_task->unk4 = 1;
            s[0] = buf[0];
            s[1] = 0;
        }
    }
}
