/* unit_08832548: 0x08832548-0x08832684 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between two functions still in assembly.
 * Its jump tables (0x08930BAC-0x08930BDC) are linked from this unit.
 */
#include "unk_ui.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;

extern void func_08832B98(Unk089CBBEC *, s32);
extern void func_0882AF70(Unk089CBBEC *, u16, u16, u16, u16, s32);

void func_08832548(Unk089CBBEC *arg0, u32 arg1) {
    u32 old;

    func_08832B98(arg0, 1);
    old = arg0->unk534;
    switch (arg1) {
    case 0:
        arg0->unk534 = 9;
        break;
    case 1:
        arg0->unk534 = 10;
        break;
    case 2:
        arg0->unk534 = 11;
        break;
    case 3:
        arg0->unk534 = 12;
        break;
    case 4:
        arg0->unk534 = 13;
        break;
    case 5:
        arg0->unk534 = 14;
        break;
    }
    func_0882AF70(arg0, 0, 0, 0x1E0, 0x110, 0x108);
    switch (old) {
    case 0:
        arg0->unk534 = 9;
        break;
    case 1:
        arg0->unk534 = 10;
        break;
    case 2:
        arg0->unk534 = 11;
        break;
    case 3:
        arg0->unk534 = 12;
        break;
    case 4:
        arg0->unk534 = 13;
        break;
    case 5:
        arg0->unk534 = 14;
        break;
    }
    func_08832B98(arg0, 0);
}
