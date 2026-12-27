/* unit_09A6AED0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AED0_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

void func_09A6AED0_download_task(Unk09AACBE0 *arg0) {
    if (arg0->unk1D != 0) {
        arg0->unk2C = 9;
        arg0->unk28 = 6;
        arg0->unk134 = 11;
    } else {
        arg0->unk134 = 9;
    }
}
