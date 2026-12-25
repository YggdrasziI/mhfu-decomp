/* unit_09A8D9C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8D9C0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *pen) {
    Unk09AAE4D0_20A8 *b = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    Unk09AAE4D0_1108 *line;
    s32 w;
    s32 x;

    b->unk3E = 0;
    if (b->unk54 & 1) {
        return;
    }
    if (D_09AAE4D0_download_task->unk181 != 0) {
        return;
    }
    w = pen->unkE - b->unk42;
    line = &D_09AAE4D0_download_task->unk1108[D_09AAE4D0_download_task->unk182];
    x = line->unk0;
    if (x < w) {
        if (b->unk4E == 2 || b->unk55 != 0 || b->unk1F == 3) {
            b->unk3E = (w - x) / 2;
        } else if (b->unk4E == 3) {
            b->unk3E = w - x;
        }
    }
}
