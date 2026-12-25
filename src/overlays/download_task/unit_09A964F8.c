/* unit_09A964F8: module download_task (ULES01213)
 * Bounds (hypothesis): three functions, 0x09A964F8-0x09A96610. func_09A964F8 is
 * static: func_09A96560 keeps its arguments in their registers across the call.
 */
#include "unk_download.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

/* One task of the list: 0x300 nodes, ten priority lists. */
extern Unk09B950F0 *D_09B95098_download_task[10]; /* last node of each list */
extern Unk09B950F0 *D_09B950C0_download_task[10]; /* first node of each list */
extern Unk09B950F0 *D_09B950E8_download_task;     /* free nodes */

extern void *memset(void *, s32, u32);

static Unk09B950F0 *func_09A964F8_download_task(void) {
    Unk09B950F0 *p = D_09B950E8_download_task;

    if (p != 0) {
        D_09B950E8_download_task = p->unk20;
    }
    return p;
}

void func_09A96520_download_task(Unk09B950F0 *p) {
    memset(p, 0, sizeof(Unk09B950F0));
    p->unk20 = D_09B950E8_download_task;
    D_09B950E8_download_task = p;
}

Unk09B950F0 *func_09A96560_download_task(s32 prio, s32 atEnd) {
    Unk09B950F0 *p = func_09A964F8_download_task();
    Unk09B950F0 *q;

    if (p == 0) {
        return 0;
    }
    p->unk3 = prio;
    if (atEnd == 0) {
        q = D_09B950C0_download_task[prio];
        p->unk20 = q;
        D_09B950C0_download_task[prio] = p;
        p->unk1C = 0;
        if (q == 0) {
            D_09B95098_download_task[prio] = p;
        } else {
            q->unk1C = p;
        }
    } else {
        q = D_09B95098_download_task[prio];
        p->unk1C = q;
        D_09B95098_download_task[prio] = p;
        p->unk20 = 0;
        if (q == 0) {
            D_09B950C0_download_task[prio] = p;
        } else {
            q->unk20 = p;
        }
    }
    return p;
}
