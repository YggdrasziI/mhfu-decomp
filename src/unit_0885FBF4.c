/* unit_0885FBF4: 0x0885FBF4-0x0885FC9C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"

typedef unsigned short u16;
typedef int s32;

void func_0885FBF4(UnkObj_A_80_110 *arg0, s32 arg1) {
    if (arg0->unk114 == arg1 || arg1 == -1) {
        float *src = arg0->unk150[0].unk0;
        float *dst = arg0->unk150[1].unk0;
        asm {
            lv.q C000, 0x0(src)
            lv.q C010, 0x10(src)
            lv.q C020, 0x20(src)
            lv.q C030, 0x30(src)
            sv.q C000, 0x0(dst)
            sv.q C010, 0x10(dst)
            sv.q C020, 0x20(dst)
            sv.q C030, 0x30(dst)
        }
        arg0->unk150[1].unk40[0] = arg0->unk150[0].unk40[0];
        arg0->unk150[1].unk40[1] = arg0->unk150[0].unk40[1];
        arg0->unk150[1].unk40[2] = arg0->unk150[0].unk40[2];
        if (arg0->unk14C != 0) {
            func_0885FBF4((UnkObj_A_80_110 *)arg0->unk14C, arg1);
        }
    }
    if (arg0->unk148 != 0) {
        func_0885FBF4((UnkObj_A_80_110 *)arg0->unk148, arg1);
    }
}
