/* unit_09A89180: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89180_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A8CE88_download_task(u8 **, u8 *, s32, s32);

s32 func_09A89180_download_task(u8 **src) {
    u8 *p = ((u8 *)D_09AAE4D0_download_task->unkF540);
    Unk09AAE4D0_9D8_3 *elem = &D_09AAE4D0_download_task->unk9D8.unk3;
    s32 i;
    u16 n;

    func_09A8CE88_download_task(src, p, 0x100, 0);
    if (*(u8 *)&D_09AAE4D0_download_task->unkF540[0] == 0) {
        return 0;
    }
    i = 0;
    do {
        n = 0;
        while (*p != 0 && *p != ',') {
            if (*p >= '0' && *p <= '9') {
                n *= 10;
                n += *p - '0';
            }
            p++;
        }
        if (i == 0) {
            elem->unk310[0] = n;
        } else if (i == 1) {
            elem->unk310[1] = n;
        } else if (i == 2) {
            elem->unk310[2] = n;
        } else {
            elem->unk310[3] = n;
        }
        if (*p == 0) {
            return 0;
        }
        i++;
        p++;
    } while (i < 4);
    return 0;
}
