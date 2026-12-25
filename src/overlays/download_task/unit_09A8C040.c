/* unit_09A8C040: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8C040_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
s32 func_09A91488_download_task(Unk09AAE4D0_20A8 **, Unk09AAE4D0_20A8 **);
void func_09A910F8_download_task(Unk09AAE4D0_20A8 *, Unk09AAE4D0_20A8 *);
void func_09A90A88_download_task(char *);
s32 func_09A91A10_download_task(Unk09AAE4D0_20A8 *, Unk09AAE4D0_20A8 *);
void func_09A911C8_download_task(Unk09AAE4D0_20A8 *, Unk09AAE4D0_20A8 *);
void func_09A91340_download_task(Unk09AAE4D0_20A8 *, Unk09AAE4D0_20A8 *);
void func_09A91380_download_task(Unk09AAE4D0_20A8 *, Unk09AAE4D0_20A8 *);
void func_09A90758_download_task(Unk09AAE4D0_20A8 *);
void func_09A8D9C0_download_task(char *);

#pragma optimize_for_size off
s32 func_09A8C040_download_task(char *tag, char *out) {
    Unk09AAE4D0_20A8 *node;
    Unk09AAE4D0_20A8 *parent;
    Unk09AAE4D0_20A8 *cell;
    Unk09AAE4D0_20A8 *n;
    u16 i;

    if (func_09A91488_download_task(&node, &parent) < 0) {
        return -1;
    }
    D_09AAE4D0_download_task->unk185 = 1;
    func_09A910F8_download_task(node, parent);
    func_09A90A88_download_task(D_09AAE4D0_download_task->unk6B8);
    if (func_09A91A10_download_task(node, parent) < 0) {
        return -1;
    }
    if (func_09A91488_download_task(&node, &parent) < 0) {
        return -1;
    }
    node->unk28 = 0;
    func_09A911C8_download_task(node, parent);
    func_09A91340_download_task(node, parent);
    func_09A91380_download_task(node, parent);
    cell = node;
    if (cell->unk4C != 0) {
        cell->unk44 = cell->unk0->unk22 - cell->unk34 * 2;
        for (i = cell->unk46; i != 0; i = n->unk46) {
            n = &D_09AAE4D0_download_task->unk20A8[i];
            node->unk44 += (u16)(node->unk35 + node->unk34 * 2);
            node->unk44 += (u16)(n->unk0->unk22 - node->unk34 * 2);
        }
        func_09A90758_download_task(node);
    }
    func_09A8D9C0_download_task(((char *)&D_09AAE4D0_download_task->unkCCB2[1].unk0));
    return 0;
}
