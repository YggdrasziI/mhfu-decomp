/* unit_0889F5D8: 0x0889F5D8-0x0889F6A0 (ULES01213) */

#include "unk_snddrv.h"

#pragma optimize_for_size off

typedef int s32;

extern s32 D_09A0C5DC;
extern Unk09A0C638 *D_09A0C5E0;
extern s32 D_09A0C5EC;
extern Unk09A0C638 *D_09A0C5F4;

s32 func_0889F5D8(Unk09A0C838 *arg0) {
    Unk09A0C638 *node;
    Unk09A0C638 *next;

    if (D_09A0C5DC == 0) {
        return 0x8000001C;
    }
    node = D_09A0C5E0->unkC;
    for (next = node->unkC; next != 0; next = next->unkC) {
        if (node->unk4 == arg0) {
            node->unk8->unkC = next;
            node->unkC->unk8 = node->unk8;
            D_09A0C5DC--;
            node->unk8 = D_09A0C5F4->unk8;
            node->unkC = D_09A0C5F4;
            node->unk8->unkC = node;
            node->unkC->unk8 = node;
            D_09A0C5EC++;
            return 0;
        }
        node = next;
    }
    return 0x8000001C;
}
