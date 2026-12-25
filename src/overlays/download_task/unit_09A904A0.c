/* unit_09A904A0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A904A0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern void func_09A8CAC0_download_task(s32);

void func_09A904A0_download_task(void) {
    if (G->unk180 != 0 && G->unkF643 != 0) {
        G->unkF643--;
    }
    if (G->unk120 > 0) {
        G->unk120--;
    } else {
        G->unk120 = 0;
    }
    func_09A8CAC0_download_task(G->unk20A8[G->unkCC8C].unk53);
}
