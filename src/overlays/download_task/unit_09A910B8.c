/* unit_09A910B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A910B8_download_task.
 * Position of a row box inside its parent.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A910B8_download_task(Unk09AAE4D0_20A8 *b, Unk09AAE4D0_20A8 *p) {
    b->unk2C = b->unk35 + (p->unk2C + p->unk30);
    b->unk2E = b->unk35 + (p->unk2E + p->unk32);
    b->unk30 = 0;
    b->unk32 = 0;
}
