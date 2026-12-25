/* unit_09A86AC8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86AC8_download_task.
 *
 * Reads a decimal number at s[*pos] and moves *pos after the comma.
 *
 * `#pragma optimize_for_size off` (speed setting) is needed.
 */
#include "unk_page.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

s32 func_09A86AC8_download_task(s32 *pos, u8 *s) {
    s32 v = 0;
    s32 neg = 0;
    u8 c;

    if (s[*pos] == '-') {
        (*pos)++;
        neg = 1;
    }
    while (*pos < 0xFF) {
        c = s[*pos];
        if (c == '"' || c == 0) {
            if (neg) {
                v = -v;
            }
            return v;
        }
        if (c == ',') {
            break;
        }
        v *= 10;
        v += c - '0';
        (*pos)++;
    }
    (*pos)++;
    if (neg) {
        v = -v;
    }
    return v;
}
