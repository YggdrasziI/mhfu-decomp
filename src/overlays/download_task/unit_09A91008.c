/* unit_09A91008: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91008_download_task.
 * Attributes of a row box, from its table box.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A91008_download_task(Unk09AAE4D0_20A8 *b, Unk09AAE4D0_20A8 *p) {
    if (D_09AAE4D0_download_task->unk181 == -10) {
        b->unk50 = p->unk50;
        b->unk51 = p->unk51++;
        b->unk49 = p->unk49;
        b->unk35 = p->unk35;
        b->unk34 = p->unk34;
        b->unk14 = D_09AAE4D0_download_task->unk6B4;
        b->unk4E = D_09AAE4D0_download_task->unk6B2;
        b->unk4F = D_09AAE4D0_download_task->unk6B3;
        b->unk4A = p->unk4A;
        b->unk48 = 0;
        b->unk24 = 0;
        b->unk20 = p->unk20 - (b->unk49 + b->unk35) * 2;
    }
}
