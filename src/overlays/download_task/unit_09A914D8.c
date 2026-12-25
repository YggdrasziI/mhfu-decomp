/* unit_09A914D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A914D8_download_task.
 * Field 0x1C of the last box of a chain.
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

u8 func_09A914D8_download_task(Unk09AAE4D0_20A8 *b) {
    while (b->unk3A != 0) {
        b = &*(Unk09AAE4D0_20A8 *)&D_09AAE4D0_download_task->unk20A8[b->unk3A].unk0;
    }
    return *(u8 *)&b->unk1C;
}
