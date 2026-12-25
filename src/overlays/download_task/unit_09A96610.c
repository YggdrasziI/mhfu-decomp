/* unit_09A96610: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A96610_download_task.
 */
#include "unk_download.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

/* One task of the list: 0x300 nodes, ten priority lists. */
extern Unk09B950F0 *D_09B95098_download_task[10]; /* last node of each list */
extern Unk09B950F0 *D_09B950C0_download_task[10]; /* first node of each list */

extern void func_09A96520_download_task(Unk09B950F0 *);

void func_09A96610_download_task(Unk09B950F0 *p) {
    Unk09B950F0 *q = p->unk1C;

    if (q == 0) {
        q = p->unk20;
        D_09B950C0_download_task[p->unk3] = q;
        if (q == 0) {
            D_09B95098_download_task[p->unk3] = 0;
        } else {
            q->unk1C = 0;
        }
    } else if (p->unk20 == 0) {
        D_09B95098_download_task[p->unk3] = q;
        q->unk20 = 0;
    } else {
        q->unk20 = p->unk20;
        q = p->unk20;
        q->unk1C = p->unk1C;
    }
    func_09A96520_download_task(p);
}
