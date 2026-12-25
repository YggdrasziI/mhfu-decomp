/* unit_09A8DF48: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DF48_download_task.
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

void func_09A8DF48_download_task(Unk09AAE4D0_CCB2 *pen, Line **line) {
    pen->unk4 = 0;
    pen->unk6 += (*line)->y;
    pen->unk0 = pen->unk4;
    pen->unk2 = pen->unk6;
    pen->unk10 = 0;
}
