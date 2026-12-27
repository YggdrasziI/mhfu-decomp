/* unit_09A8FD30: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FD30_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8DF48_download_task(Unk09AAE4D0_CCB2 *, Unk09AAE4D0_1108 **);
extern void func_09A8DC98_download_task(Unk09AAE4D0_1108 **);
extern void func_09A8CB28_download_task(Unk09AAE4D0_CCB2 *);
extern void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *);

static inline void raise(u16 *p, u16 v) {
    if (*p < v) {
        *p = v;
    }
}

void func_09A8FD30_download_task(Unk09AAE4D0_1108 **cell, Unk09AAE4D0_CCB2 *ln) {
    if (D_09AAE4D0_download_task->unk181 == -10) {
        raise(&D_09AAE4D0_download_task->unk17C, ln->unk4);
    } else if (D_09AAE4D0_download_task->unk181 == 1) {
        u16 *h;
        (*cell)->unk0 = ln->unk4;
        h = &(*cell)->unk2;
        if (*h == 0) {
            *h = D_09AAE4D0_download_task->unk17A;
        }
    }
    func_09A8DF48_download_task(ln, cell);
    func_09A8DC98_download_task(cell);
    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        D_09AAE4D0_download_task->unk12 = 0;
        func_09A8CB28_download_task(ln);
        func_09A8D9C0_download_task(ln);
    }
}
