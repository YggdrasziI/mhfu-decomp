/* unit_09A691D0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A691D0_download_task.
 */
#include "unk_types_download_task.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAB720 *D_09AAB718_download_task; /* free list */
extern Unk09AAB720 *D_09AAB720_download_task; /* most recent */
extern Unk09AAB720 *D_09AAB710_download_task; /* oldest */

void func_09A691D0_download_task(Unk09AAB720 *g) {
    if (g->unk14 != 0) {
        if (g->unk10 != 0) {
            g->unk10->unk14 = g->unk14;
            g->unk14->unk10 = g->unk10;
        } else {
            g->unk14->unk10 = 0;
            D_09AAB710_download_task = g->unk14;
        }
        D_09AAB720_download_task->unk14 = g;
        g->unk10 = D_09AAB720_download_task;
        g->unk14 = 0;
        D_09AAB720_download_task = g;
    }
}
