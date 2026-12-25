/* unit_09A8FCA8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FCA8_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Cell {
    u16 w;
    u16 h;
} Cell;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8DBA0_download_task(Cell *, Unk09AAE4D0_CCB2 *);

void func_09A8FCA8_download_task(Cell **cell, Unk09AAE4D0_CCB2 *ln) {
    if (D_09AAE4D0_download_task->unk18 != 0) {
        D_09AAE4D0_download_task->unkCCB2[0].unkC = ln->unk4 - ln->unk0;
        D_09AAE4D0_download_task->unk1C[D_09AAE4D0_download_task->unk18] = 0;
        func_09A8DBA0_download_task(*cell, ln);
        ln->unk0 = ln->unk4;
        D_09AAE4D0_download_task->unk18 = 0;
        D_09AAE4D0_download_task->unk185 = 0;
    }
}
