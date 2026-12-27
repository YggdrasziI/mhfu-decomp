/* unit_09A69CD8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69CD8_download_task.
 */

#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern volatile u8 D_09A9D7F0_download_task;
extern Unk09AACBE0 D_09AACBE0_download_task[];

s32 func_09A69CD8_download_task(void) {
    s32 i;
    Unk09AACBE0 *job = D_09AACBE0_download_task;

    for (i = 0; i < D_09A9D7F0_download_task; i++, job++) {
        if (job->unk15C == 0) {
            return 1;
        }
    }
    return 0;
}
