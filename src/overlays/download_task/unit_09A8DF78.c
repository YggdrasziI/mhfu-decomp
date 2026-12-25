/* unit_09A8DF78: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DF78_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* Extent of one line of the page. */
typedef struct Line {
    u16 x;                /* 0x00 */
    u16 y;                /* 0x02 */
} Line;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A8CB28_download_task(Unk09AAE4D0_CCB2 *);
extern void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *);
extern void func_09A8DC98_download_task(Line **);
extern void func_09A8DF48_download_task(Unk09AAE4D0_CCB2 *, Line **);

u16 func_09A8DF78_download_task(Unk09AAE4D0_20A8 *b, Line **line, Unk09AAE4D0_CCB2 *pen, u16 w) {
    if (D_09AAE4D0_download_task->unk181 == 1) {
        (*line)->x = pen->unk8 + w;
    }
    D_09AAE4D0_download_task->unk18 = 0;
    func_09A8DF48_download_task(pen, line);
    func_09A8DC98_download_task(line);
    func_09A8CB28_download_task(pen);
    func_09A8D9C0_download_task(pen);
    return pen->unk0 + (b->unk42 + pen->unk8);
}
