/* unit_09A966F8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A966F8_download_task.
 */
#include "unk_download.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

/* One task of the list: 0x300 nodes, ten priority lists. */
extern Unk09B950F0 *D_09B950C0_download_task[10]; /* first node of each list */

void func_09A966F8_download_task(s32 prio) {
    Unk09B950F0 *p = D_09B950C0_download_task[prio];
    Unk09B950F0 *next;

    while (p != 0) {
        next = p->unk20;
        if (p->unk1) {
            p->unk18(p);
        }
        p = next;
    }
}
