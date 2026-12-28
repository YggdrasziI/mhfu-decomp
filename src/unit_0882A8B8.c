/* unit_0882A8B8: 0x0882A8B8-0x0882A8FC (ULES01213)
 *
 * Bounds (hypothesis): 1 state code from a byte field, between unrelated code.
 */
#include "unk_ui.h"
#include "unk_net.h"

typedef int s32;

typedef unsigned char u8;

extern Unk09A0B544_57C *func_0883B3D4(Unk089CBBEC *, s32);

int func_0882A8B8(Unk089CBBEC *arg0, s32 arg1) {
    Unk09A0B544_57C *p = func_0883B3D4(arg0, arg1);

    if (p == 0) {
        return 3;
    }
    switch (p->unk8.unkB7) {
    case 0:
        return 2;
    case 5:
        return 1;
    default:
        return 0;
    }
}
