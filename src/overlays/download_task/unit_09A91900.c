/* unit_09A91900: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91900_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

Unk09AAE4D0_20A8 *func_09A91900_download_task(Unk09AAE4D0_20A8 *e) {
    Unk09AAE4D0_20A8 *p;

    p = e->unk4;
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
    return 0;
}
