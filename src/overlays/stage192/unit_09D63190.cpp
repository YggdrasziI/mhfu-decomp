/* unit_09D63190: module stage192 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63190_stage192.
 * Same code as func_09D63190_stage039 (src/overlays/stage039/unit_09D63190.c) with other symbols.
 */
#include "unk_areas.h"
#pragma exceptions off
/* func_09D63190_stage192 (stage039.ovl, ULES01213)
 *
 * Emits two GE float24 values (commands 0x4A/0x4B) computed from the
 * flags halfword at +0x1C0, draws a model through func_0886171C, then
 * resets both values. Names are hypotheses read from the code.
 */
#include "unk_model.h"
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern u32 *D_089CC000;
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void Unk089C8308::vfunc_98(UnkObj_A_50 *mdl, void *arg2) {
    f32 fa;
    f32 fb;
    u16 h = this->unk1C0;

    if (h & 0x20) {
        fa = 0.25f * (s32)(h & 3);
        fb = 0.125f * (s32)((h >> 2) & 7);
    } else {
        fa = 0.75f - 0.25f * (s32)(h & 3);
        fb = 0.875f - 0.125f * (s32)((h >> 2) & 7);
    }
    *D_089CC000 = (*(unsigned int *)&fa >> 8) | 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = (*(unsigned int *)&fb >> 8) | 0x4B000000;
    D_089CC000 += 1;
    func_0886171C(mdl, 0, &this->unk70, 2);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}

}
