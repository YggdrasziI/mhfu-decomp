/* unit_09A689B0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A689B0_download_task.
 */

#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u8 *D_09AA95D0_download_task;

void func_09A689B0_download_task(Unk09AAB720 *n) {
    s32 page = n->unk1;
    s32 k = n->unk2;
    u8 *p = D_09AA95D0_download_task + page * 0x8000;
    s32 i;
    s32 j;

    p += (k % 11) * 22 / 2 + (k / 11) * 24 * 128;
    for (i = 0; i < 24; i++) {
        for (j = 0; j < 11; j++) {
            *p++ = 0;
        }
        p += 0x75;
    }
}
