/* unit_09A8DF48: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DF48_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A8DF48_download_task(Unk09AAE4D0_CCB2 *pen, Unk09AAE4D0_1108 **line) {
    pen->unk4 = 0;
    pen->unk6 += (*line)->unk2;
    pen->unk0 = pen->unk4;
    pen->unk2 = pen->unk6;
    pen->unk10 = 0;
}
