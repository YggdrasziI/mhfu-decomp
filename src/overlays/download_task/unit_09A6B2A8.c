/* unit_09A6B2A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B2A8_download_task.
 */
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AA8E68 D_09AA8E68_download_task[];

void func_09A6B2A8_download_task(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
    D_09AA8E68_download_task[arg0].unk2 = D_09AA8E68_download_task[arg0].unk0;
    D_09AA8E68_download_task[arg0].unk0 = arg1;
    D_09AA8E68_download_task[arg0].unk4 = arg2;
    D_09AA8E68_download_task[arg0].unkC = arg3[8] - 0x80;
    D_09AA8E68_download_task[arg0].unkE = arg3[9] - 0x80;
}
