/* unit_09A90758: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90758_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

void func_09A90758_download_task(Unk09AAE4D0_20A8 *e) {
    if (e->unk54 & 1) {
        e->unk40 = 0;
    } else if (e->unk4C == 0) {
        switch (e->unk4F) {
        case 3:
            e->unk40 = G->unkCCB2[1].unk6 + e->unk22 - e->unk3C;
            break;
        case 2:
            e->unk40 = 0;
            break;
        default:
            e->unk40 = (G->unkCCB2[1].unk6 + e->unk22 - e->unk3C) / 2;
            break;
        }
    } else {
        switch (e->unk4F) {
        case 3:
            e->unk40 = G->unkCCB2[1].unk6 + e->unk44 - e->unk3C;
            break;
        case 2:
            e->unk40 = 0;
            break;
        default:
            e->unk40 = (G->unkCCB2[1].unk6 + e->unk44 - e->unk3C) / 2;
            break;
        }
    }
}
