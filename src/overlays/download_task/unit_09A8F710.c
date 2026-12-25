/* unit_09A8F710: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F710_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

/* Adds one character to the text, a tabulation as a space. */
void func_09A8F710_download_task(u8 **src, Unk09AAE4D0_CCB2 *pos) {
    u8 c = **src;

    if (c != '\t') {
        D_09AAE4D0_download_task->unk1C[D_09AAE4D0_download_task->unk18] = c;
    } else {
        D_09AAE4D0_download_task->unk1C[D_09AAE4D0_download_task->unk18] = ' ';
    }
    D_09AAE4D0_download_task->unk18++;
    pos->unk4 += D_09AAE4D0_download_task->unk17B;
}
