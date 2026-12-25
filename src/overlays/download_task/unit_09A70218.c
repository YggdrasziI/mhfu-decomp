/* unit_09A70218: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A70218_download_task.
 */
#include "unk_download.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E8 *D_09AAD6E8_download_task;

void func_09A70218_download_task(void) {
    D_09AAD6E8_download_task->unk0 = 1;
    D_09AAD6E8_download_task->unk1 = 0;
    D_09AAD6E8_download_task->unk12 = 0x96;
    D_09AAD6E8_download_task->unk14 = 0x64;
    D_09AAD6E8_download_task->unk18 = 0;
    D_09AAD6E8_download_task->unk1C = 0;
}
