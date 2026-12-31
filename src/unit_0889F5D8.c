/* unit_0889F5D8: 0x0889F5D8-0x0889F6A0 (ULES01213) */

#include "unk_snddrv.h"

typedef int s32;


extern Unk09A0C5D8 D_09A0C5D8;
extern Unk09A0C5D8 D_09A0C5E8;
s32 func_0889F5D8(Unk09A0C838 *arg0) {
    Unk09A0C638 *node;
    Unk09A0C638 *next;

    if (D_09A0C5D8.unk4 == 0) {
        return 0x8000001C;
    }
    node = D_09A0C5D8.unk8->unkC;
    for (next = node->unkC; next != 0; next = next->unkC) {
        if (node->unk4 == arg0) {
            node->unk8->unkC = next;
            node->unkC->unk8 = node->unk8;
            D_09A0C5D8.unk4--;
            node->unk8 = D_09A0C5E8.unkC->unk8;
            node->unkC = D_09A0C5E8.unkC;
            node->unk8->unkC = node;
            node->unkC->unk8 = node;
            D_09A0C5E8.unk4++;
            return 0;
        }
        node = next;
    }
    return 0x8000001C;
}
