/* unit_09A8ABF0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8ABF0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

s32 func_09A8ABF0_download_task(void) {
    Unk09AAE4D0_20A8 *e;
    u8 v;
    u8 hi;

    if (D_09AAE4D0_download_task->unkEEAD > 0) {
        D_09AAE4D0_download_task->unkEEAD--;
        if (D_09AAE4D0_download_task->unkEEAD < 0x10 &&
            D_09AAE4D0_download_task->unkEEAE[D_09AAE4D0_download_task->unkEEAD] == 2) {
            e = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
            v = e->unk55;
            hi = v & 0xF0;
            if (hi != 0) {
                hi -= 0x10;
                e->unk55 = (v & 0xF) | hi;
            }
        }
    } else {
        e = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
        e->unk55 &= 0xF;
    }
    return 0;
}
