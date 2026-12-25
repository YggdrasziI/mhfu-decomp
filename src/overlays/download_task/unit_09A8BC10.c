/* unit_09A8BC10: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8BC10_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
s32 func_09A921A8_download_task(char *, char *, u8);
s32 func_09A91488_download_task(Unk09AAE4D0_20A8 **, Unk09AAE4D0_20A8 **);

s32 func_09A8BC10_download_task(char *tag, char *out) {
    Unk09AAE4D0_20A8 *node;
    Unk09AAE4D0_20A8 *parent;
    s32 r;

    if (D_09AAE4D0_download_task->unkCC88 == 0) {
        return 0;
    }
    r = func_09A921A8_download_task(tag, out, 2);
    if (r == -2) {
        return 0;
    }
    if (r < 0) {
        return -1;
    }
    D_09AAE4D0_download_task->unkCC8C = D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->unkCC88];
    if (func_09A91488_download_task(&node, &parent) < 0) {
        return -1;
    }
    node->unk52 = 0;
    D_09AAE4D0_download_task->unk4 = 0;
    *out = 0;
    parent->unk32 += (u16)(node->unk35 + node->unk22);
    parent->unk28 = parent->unk32;
    if (node->unk20 < node->unk24 - node->unk35) {
        node->unk20 = node->unk24 - node->unk35;
    }
    if (parent->unk20 < node->unk20 + node->unk49 * 2 + node->unk35 * 2) {
        parent->unk20 = node->unk20 + node->unk49 * 2 + node->unk35 * 2;
    }
    if (D_09AAE4D0_download_task->unk181 == -10) {
        if (D_09AAE4D0_download_task->unk17C < node->unk2C + node->unk20) {
            D_09AAE4D0_download_task->unk17C = node->unk2C + node->unk20;
        }
    }
    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        D_09AAE4D0_download_task->unkCC88--;
    }
    return 0;
}
