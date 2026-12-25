/* unit_088606D0: 0x088606D0-0x08860710 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */

#include "unk_model.h"

typedef float f32;

void func_088606D0(UnkObj_A_80_110 *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    arg0->unk150[0].unk40[0] = fparg0;
    arg0->unk150[0].unk40[1] = fparg1;
    arg0->unk150[0].unk40[2] = fparg2;
}

void func_088606E0(UnkObj_A_80_110 *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    arg0->unk150[0].unk40[0] = (f32) (arg0->unk150[0].unk40[0] + fparg0);
    arg0->unk150[0].unk40[1] = (f32) (arg0->unk150[0].unk40[1] + fparg1);
    arg0->unk150[0].unk40[2] = (f32) (arg0->unk150[0].unk40[2] + fparg2);
}

void func_08860708(UnkObj_A_80_110 *arg0, f32 fparg0) {
    arg0->unk150[0].unk40[2] = fparg0;
}
