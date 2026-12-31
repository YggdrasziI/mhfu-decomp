/* unit_09D63270: module stage066 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63270_stage066.
 */
#include "unk_areas.h"
#include "unk_model.h"
#include "unk_village.h"
#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern u32 *D_089CC000;
extern Unk09CFB898 *D_09CFB898_game_sub;

extern u8 func_09C1B868(Unk09CFB898 *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void Unk089C2680::vfunc_98(UnkObj_A_50 *mdl, void *arg2) {
    if (func_09C1B868(D_09CFB898_game_sub) == 0) {
        func_0886171C(mdl, 0, &this->unk70, 0xB);
        *D_089CC000 = 0xDBFF0006;
        D_089CC000 += 1;
        func_0886171C(mdl, 0, &this->unk70, 0xC);
        *D_089CC000 = 0xDBFF8007;
        D_089CC000 += 1;
    }
}

}
