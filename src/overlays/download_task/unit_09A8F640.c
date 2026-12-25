/* unit_09A8F640: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F640_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

/* Adds one character of two bytes to the text. */
void func_09A8F640_download_task(u8 **src, Unk09AAE4D0_CCB2 *pos) {
    D_09AAE4D0_download_task->unk1C[D_09AAE4D0_download_task->unk18] = **src;
    D_09AAE4D0_download_task->unk18++;
    (*src)++;
    D_09AAE4D0_download_task->unk1C[D_09AAE4D0_download_task->unk18] = **src;
    D_09AAE4D0_download_task->unk18++;
    pos->unk4 += D_09AAE4D0_download_task->unk17A;
}
