/* unit_09A8CAC0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8CAC0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern u8 D_09A9E1D8_download_task[][8];
extern u8 D_09A9E1E8_download_task[][8];

void func_09A8CAC0_download_task(s32 a) {
    u8 k;

    if (a != 0) {
        a = 1;
    }
    k = D_09AAE4D0_download_task->unk164[D_09AAE4D0_download_task->unk120];
    D_09AAE4D0_download_task->unk17A = D_09A9E1D8_download_task[(u8)a][k];
    D_09AAE4D0_download_task->unk17B = D_09A9E1E8_download_task[(u8)a][k];
}
