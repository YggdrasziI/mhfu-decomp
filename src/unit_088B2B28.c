/* unit_088B2B28: 0x088B2B28-0x088B2BC0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly and
 * unit_088B2BC0. Its jump table (0x08932154-0x0893216C) is linked from this
 * unit.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;

extern void func_088B2BC0(Unk088B48A4_0 *arg0);
extern void func_088B2C20(Unk088B48A4_0 *arg0);
extern void func_088B2D74(Unk088B48A4_0 *arg0);
extern void func_088B2ED4(Unk088B48A4_0 *arg0);
extern void func_088B2FFC(Unk088B48A4_0 *arg0);
extern void func_088B30CC(Unk088B48A4_0 *arg0);

void func_088B2B28(Unk088B48A4_0 *arg0) {
    switch (arg0->unk22) {
    case 0:
        func_088B2BC0(arg0);
        break;
    case 1:
        func_088B2C20(arg0);
        break;
    case 2:
        func_088B2D74(arg0);
        break;
    case 3:
        func_088B2ED4(arg0);
        break;
    case 4:
        func_088B2FFC(arg0);
        break;
    case 5:
        func_088B30CC(arg0);
        break;
    }
}
