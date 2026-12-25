/* unit_09A90B50: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90B50_download_task.
 * Size and margins of a table box from the attributes of its tag.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A90B50_download_task(Unk09AAE4D0_20A8 *b) {
    s32 m;

    if (D_09AAE4D0_download_task->unk181 == -10) {
        b->unk50 = 0;
        b->unk51 = 0;
        if (D_09AAE4D0_download_task->unk9D8.unk4.unk4 == 0 && b->unk0 != 0) {
            D_09AAE4D0_download_task->unk9D8.unk4.unk4 = b->unk0->unk36;
        }
        b->unk20 = D_09AAE4D0_download_task->unk9D8.unk4.unk4;
        b->unk22 = D_09AAE4D0_download_task->unk9D8.unk4.unk6;
        b->unk2A = D_09AAE4D0_download_task->unk9D8.unk4.unk4;
        if (D_09AAE4D0_download_task->unk9D8.unk4.unk4 != 0) {
            b->unk4A |= 5;
        }
        if (D_09AAE4D0_download_task->unk9D8.unk4.unk6 != 0) {
            b->unk4A |= 2;
        }
        b->unk49 = D_09AAE4D0_download_task->unk9D8.unk4.unk110;
        if (D_09AAE4D0_download_task->unkF645 == 0 && D_09AAE4D0_download_task->unk9D8.unk4.unk110 != 0 && D_09AAE4D0_download_task->unk9D8.unk4.unk0 < 2) {
            D_09AAE4D0_download_task->unk9D8.unk4.unk0 = 2;
        }
        b->unk35 = D_09AAE4D0_download_task->unk9D8.unk4.unk2;
        b->unk34 = D_09AAE4D0_download_task->unk9D8.unk4.unk0;
        b->unk48 = 0;
        b->unk24 = D_09AAE4D0_download_task->unk9D8.unk4.unk4;
        m = (b->unk49 + b->unk35) * 2;
        if (b->unk20 < m) {
            b->unk20 = m;
        }
    }
}
