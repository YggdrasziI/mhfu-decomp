/* unit_0889F544: 0x0889F544-0x0889F5D8 (ULES01213) */

#include "unk_snddrv.h"

typedef int s32;

extern s32 D_09A0C5EC;
extern Unk09A0C5D8 D_09A0C5E8;
extern Unk09A0C638 *D_09A0C5E4;
extern s32 D_09A0C5DC;

Unk09A0C838 *func_0889F544(void) {
    Unk09A0C5D8 *list;
    Unk09A0C638 *node;

    list = &D_09A0C5E8;
    if (D_09A0C5EC == 0) {
        return 0;
    }
    node = list->unk8->unkC;
    node->unkC->unk8 = node->unk8;
    node->unk8->unkC = node->unkC;
    list->unk4 -= 1;
    node->unk8 = D_09A0C5E4->unk8;
    node->unkC = D_09A0C5E4;
    node->unk8->unkC = node;
    node->unkC->unk8 = node;
    D_09A0C5DC++;
    return node->unk4;
}
