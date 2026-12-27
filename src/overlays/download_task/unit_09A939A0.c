/* unit_09A939A0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A939A0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern u8 *func_09A90B00_download_task(void);
extern void func_09A81FB0_download_task(u16 x, u16 y, u16 w, u16 h, u8 a, s32 b, u8 c, s32 d, u8 *p);

void func_09A939A0_download_task(Unk09AAE4D0_20A8 *e) {
    u8 *p;

    if (D_09AAE4D0_download_task->unkF642 != 0) {
        p = func_09A90B00_download_task();
        func_09A81FB0_download_task(e->unk2C, e->unk2E, (u16)(e->unk2C + e->unk20), (u16)(e->unk2E + e->unk22), e->unk1E, e->unk14, e->unk49, e->unk18, p);
    }
}
