/* unit_09A68570: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68570_download_task.
 */
#include "unk_types_download_task.h"
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AA8F18 D_09AA8F18_download_task;

void func_09A68570_download_task(void) {
    Unk09AA8F18 *e = &D_09AA8F18_download_task;

    for (;;) {
        e = e->unk0;
        if (e == 0 || e->unk104 == 0) {
            break;
        }
        switch (e->unk104) {
        default:
            e->unk104 = 7;
            break;
        case 3:
            e->unk118->unk1D = 1;
            break;
        }
    }
}
