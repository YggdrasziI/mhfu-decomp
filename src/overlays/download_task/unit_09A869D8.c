/* unit_09A869D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A869D8_download_task.
 *
 * Reads the next quoted string of the page. Returns 0 when one was read, 1 at a
 * `<`, -1 at the end of the text.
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

s32 func_09A869D8_download_task(char *out, s32 size) {
    u8 *p = (u8 *)(char *)D_09AAE4D0_download_task->unkCCDC.unk84;
    s32 state = 1;
    s32 n = 0;
    s32 c;

    while ((c = *p) != 0) {
        if (c == '\r' || c == '\n') {
            p++;
            continue;
        }
        switch (state) {
        case 1:
            if (c == '"') {
                state = 2;
            } else if (c == '<') {
                return 1;
            }
            break;
        case 2:
            if (c == '"') {
                *out = 0;
                *(char * *)&D_09AAE4D0_download_task->unkCCDC.unk84 = (char *)p + 1;
                return 0;
            }
            if (n + 2 <= size) {
                *out++ = c;
                n++;
            }
            break;
        }
        p++;
    }
    return -1;
}
