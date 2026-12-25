/* unit_09A911C8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A911C8_download_task.
 * Size of a cell box, with its column and row spans.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A911C8_download_task(Unk09AAE4D0_20A8 *b, Unk09AAE4D0_20A8 *p) {
    s32 t;
    u16 m;
    u8 n;

    if (D_09AAE4D0_download_task->unk181 == -10) {
        b->unk4B = D_09AAE4D0_download_task->unk6B1;
        b->unk4C = D_09AAE4D0_download_task->unk6B0;
        b->unk20 = D_09AAE4D0_download_task->unk6AC;
        b->unk2A = D_09AAE4D0_download_task->unk6AC;
        b->unk36 = D_09AAE4D0_download_task->unk6AC;
        if (b->unk4C == 0 || D_09AAE4D0_download_task->unk6AE == 0) {
            b->unk22 = D_09AAE4D0_download_task->unk6AE;
        } else {
            t = (b->unk4C - 1) * (b->unk35 + b->unk34 * 2);
            if (D_09AAE4D0_download_task->unk6AE < t) {
                b->unk22 = 0;
            } else {
                b->unk22 = (D_09AAE4D0_download_task->unk6AE - t) / b->unk4C;
            }
        }
        if (D_09AAE4D0_download_task->unk6AC != 0) {
            b->unk4A |= 5;
        }
        if (D_09AAE4D0_download_task->unk6AE != 0) {
            b->unk4A |= 2;
        }
        if ((n = b->unk4B) != 0) {
            m = n * (b->unk35 + b->unk34 * 2);
            if (b->unk20 < m) {
                b->unk20 = m;
            }
        }
    } else {
        t = p->unk22 - b->unk34 * 2;
        if (b->unk22 < t) {
            b->unk22 = t;
        }
    }
}
