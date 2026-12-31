/* unit_09A6AFD0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AFD0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#include "unk_types_download_task.h"

extern Unk09AAD728 D_09AAD728_download_task;

char *func_09A6AFD0_download_task(s32 arg0) {
    return D_09AAD728_download_task.unk9C[arg0];
}
