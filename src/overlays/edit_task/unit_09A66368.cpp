/* unit_09A66368: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66368_edit_task.
 */
#include "unk_task.h"

typedef unsigned short u16;

extern "C" {
extern u16 D_09A66DE8_edit_task[];
}

u16 Unk089BAA80::func_09A66368_edit_task(u16 arg1) {
    if (arg1 < 0x3C0U) {
        return D_09A66DE8_edit_task[arg1];
    }
    return 0;
}
