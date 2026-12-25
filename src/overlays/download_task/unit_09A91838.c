/* unit_09A91838: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91838_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

Unk09AAE4D0_20A8 *func_09A91838_download_task(Unk09AAE4D0_20A8 *e) {
    Unk09AAE4D0_20A8 *p;
    s32 n;

    if (D_09AAE4D0_download_task->unk181 == -10) {
        p = e->unk0;
        if (p == 0) {
            return 0;
        }
        if (p->unk51 == 0) {
            return 0;
        }
        p = p->unk4;
        if (p == 0) {
            return 0;
        }
        p = p->unkC;
        if (p == 0) {
            return 0;
        }
        do {
            if (p->unk50 == e->unk50) {
                return p->unk4C > 1 ? p : 0;
            }
            p = p->unk8;
        } while (p != 0);
    } else {
        n = e->unk3A;
        if (n != 0) {
            return &D_09AAE4D0_download_task->unk20A8[(u16)n];
        }
    }
    return 0;
}
