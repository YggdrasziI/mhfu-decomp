/* unit_09A6CD88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CD88_download_task.
 */
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B8C628 D_09B8C628_download_task[];

extern void func_09A95CB0_download_task(s32, s32, s32, s32, s32);
extern void func_09A95CB8_download_task(void);

void func_09A6CD88_download_task(void) {
    func_09A95CB8_download_task();
    D_09B8C628_download_task[0].unk0 = 1;
    D_09B8C628_download_task[0].unk4 = 0xFFFFFFFF;
    D_09B8C628_download_task[0].unk1 = 0;
    func_09A95CB0_download_task(0xD, 0, 0xFF000000, 0xFFFFFFFF, 0xFFFFFFFF);
    D_09B8C628_download_task[1].unk0 = 1;
    D_09B8C628_download_task[1].unk4 = 0xFF000001;
    D_09B8C628_download_task[1].unk1 = 0;
    func_09A95CB0_download_task(0xE, 0, 0xFF000000, 0xFF000001, 0xFF000001);
}
