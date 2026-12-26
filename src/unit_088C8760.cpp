/* unit_088C8760: 0x088C8760-0x088C88FC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"
#include "unk_stage.h"

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern s32 *D_089CC000;
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, unsigned char);
}

/* func_088C8760 */
void Unk09A4F060_0::vfunc_64(UnkObj_A_50 *arg1, Unk09A4F060_0_64 *arg2, unsigned char arg3) {
    f32 su;
    f32 sv;

    if (arg2->unk2 != 0) {
        su = (f32)(this->unk1C0 % arg2->unk2) / (f32)(u32)arg2->unk2;
        if (arg2->unk0 & 8) {
            su = 1.0f - su;
        }
        *D_089CC000 = (*(u32 *)&su >> 8) | 0x4A000000;
        D_089CC000++;
    }
    if (arg2->unk4 != 0) {
        sv = (f32)(this->unk1C0 % arg2->unk4) / (f32)(u32)arg2->unk4;
        if (arg2->unk0 & 8) {
            sv = 1.0f - sv;
        }
        *D_089CC000 = (*(u32 *)&sv >> 8) | 0x4B000000;
        D_089CC000++;
    }
    func_0886171C(arg1, 0, &this->unk70, arg3);
    *D_089CC000 = 0x4A000000;
    D_089CC000++;
    *D_089CC000 = 0x4B000000;
    D_089CC000++;
}
