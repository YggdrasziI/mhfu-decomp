/* unit_09A910F8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A910F8_download_task.
 * Attributes of a cell box, from its row box.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A910F8_download_task(Unk09AAE4D0_20A8 *b, Unk09AAE4D0_20A8 *p) {
    if (D_09AAE4D0_download_task->unk181 == -10) {
        b->unk50 = p->unk50;
        b->unk51 = p->unk51;
        b->unk49 = p->unk49;
        b->unk35 = p->unk35;
        b->unk34 = p->unk34;
        b->unk54 |= D_09AAE4D0_download_task->unk7B8;
        b->unk14 = D_09AAE4D0_download_task->unk6B4;
        if (D_09AAE4D0_download_task->unk6B2 != 0) {
            b->unk4E = D_09AAE4D0_download_task->unk6B2;
        } else {
            b->unk4E = p->unk4E;
        }
        if (D_09AAE4D0_download_task->unk6B3 != 0) {
            b->unk4F = D_09AAE4D0_download_task->unk6B3;
        } else {
            b->unk4F = p->unk4F;
        }
        b->unk48 = 0;
        b->unk24 = D_09AAE4D0_download_task->unk6AC;
    }
    p->unk50++;
}
