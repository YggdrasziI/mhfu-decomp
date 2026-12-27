/* unit_088A20E4: 0x088A20E4-0x088A2204 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between two matched units.
 * Its jump table (0x08931F20-0x08931F38) is linked from this unit.
 */
#include "unk_atrac3.h"

typedef int s32;

extern char D_09A0D25C;
extern s32 func_088A1E70(Unk09A0D260 *, void *, s32);
extern void func_088A177C(char *);
extern void func_088A178C(char *);
extern void func_088A17D8(Unk09A0D260 *);
extern void func_088A1814(Unk09A0D260 *);
extern void func_088A2244(Unk09A0D260 *);
extern void func_088A2410(Unk09A0D260 *);

s32 func_088A20E4(Unk09A0D260 *arg0, void *arg1, s32 arg2) {
    switch (arg0->unk54) {
    case 1:
    case 3:
    case 4:
        func_088A2244(arg0);
    case 0:
    case 5:
        if (func_088A1E70(arg0, arg1, arg2) < 0) {
            arg0->unk5C = arg0->unk8;
            arg0->unk58 = 3;
            arg0->unk54 = 6;
            func_088A2410(arg0);
            return -1;
        }
        break;
    default:
        arg0->unk5C = arg0->unk54;
        arg0->unk58 = 1;
        arg0->unk54 = 6;
        func_088A2410(arg0);
        return -1;
    case 2:
        break;
    }
    func_088A177C(&D_09A0D25C);
    if (arg0->unk44 == 1) {
        func_088A17D8(arg0);
    } else {
        func_088A1814(arg0);
    }
    func_088A178C(&D_09A0D25C);
    arg0->unk84 = 0;
    arg0->unk8C = 0;
    arg0->unk54 = 3;
    return 0;
}
