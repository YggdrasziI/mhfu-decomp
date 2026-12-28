/* unit_0886423C: 0x0886423C-0x088642FC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"
#include "unk_objects.h"

typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern f32 func_0886025C(UnkObj_A_80_110 *arg0, char *arg1);

static inline void vec_zero(void *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void func_0886423C(UnkObj_A_80 *arg0, char *arg1, s32 arg2, f32 arg3) {
    arg0->unk10[arg2].unk2C |= 1;
    arg0->unk10[arg2].unk0 = arg3;
    arg0->unk10[arg2].unk4 = 2.0f;
    arg0->unk10[arg2].unk8 = ((UnkObj_A_50_0 *) arg1)->unk10[0];
    arg0->unk10[arg2].unkC = func_0886025C((arg0->unk110[0]), arg1);
    if (((UnkObj_A_50_0 *) arg1)->unkC != 0) {
        arg0->unk10[arg2].unk2C |= 2;
    } else {
        arg0->unk10[arg2].unk2C &= ~2;
    }
    arg0->unk10[arg2].unk28 = arg1;
    if (arg2 == 0) {
        vec_zero(arg0->unk10[arg2].unk30);
    }
}
