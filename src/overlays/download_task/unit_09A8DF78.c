/* unit_09A8DF78: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DF78_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A8CB28_download_task(Unk09AAE4D0_CCB2 *);
extern void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *);
extern void func_09A8DC98_download_task(Unk09AAE4D0_1108 **);
extern void func_09A8DF48_download_task(Unk09AAE4D0_CCB2 *, Unk09AAE4D0_1108 **);

u16 func_09A8DF78_download_task(Unk09AAE4D0_20A8 *b, Unk09AAE4D0_1108 **line, Unk09AAE4D0_CCB2 *pen, u16 w) {
    if (D_09AAE4D0_download_task->unk181 == 1) {
        (*line)->unk0 = pen->unk8 + w;
    }
    D_09AAE4D0_download_task->unk18 = 0;
    func_09A8DF48_download_task(pen, line);
    func_09A8DC98_download_task(line);
    func_09A8CB28_download_task(pen);
    func_09A8D9C0_download_task(pen);
    return pen->unk0 + (b->unk42 + pen->unk8);
}
