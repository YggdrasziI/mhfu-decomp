/* unit_09A6B5C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B5C0_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B950F0 *D_09AAD8A8_download_task[];
extern void func_09A96610_download_task(Unk09B950F0 *);

void func_09A6B5C0_download_task(u16 arg0) {
    func_09A96610_download_task(D_09AAD8A8_download_task[arg0]);
    D_09AAD8A8_download_task[arg0] = 0;
}
