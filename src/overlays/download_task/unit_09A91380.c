/* unit_09A91380: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91380_download_task.
 * Start of a box: the layout cursor goes back to its corner.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A90758_download_task(Unk09AAE4D0_20A8 *);
extern void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *);

void func_09A91380_download_task(Unk09AAE4D0_20A8 *b, Unk09AAE4D0_20A8 *parent) {
    D_09AAE4D0_download_task->unkCCB2[1].unk8 = b->unk2C;
    D_09AAE4D0_download_task->unkCCB2[1].unkA = b->unk2E;
    D_09AAE4D0_download_task->unkCCB2[1].unk4 = 0;
    D_09AAE4D0_download_task->unkCCB2[1].unk0 = 0;
    D_09AAE4D0_download_task->unkCCB2[1].unk6 = 0;
    D_09AAE4D0_download_task->unkCCB2[1].unk2 = 0;
    D_09AAE4D0_download_task->unkCCB2[1].unkE = b->unk20;
    D_09AAE4D0_download_task->unkCCB2[1].unk10 = 0;
    D_09AAE4D0_download_task->unk12 = 0;
    b->unk3E = 0;
    b->unk40 = 0;
    if (D_09AAE4D0_download_task->unk181 == 0) {
        func_09A90758_download_task(b);
        func_09A8D9C0_download_task(&D_09AAE4D0_download_task->unkCCB2[1]);
    }
}
