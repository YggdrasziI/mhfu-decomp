/* unit_09D63118: module stage117 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage117.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63A70_stage117;
extern Vec D_09D63A80_stage117;
extern Vec D_09D63A90_stage117;

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C473C(Unk09A4F060 *, s32, Unk089BE3F0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C4BF4::vfunc_24() {
    func_088C493C(D_09A4F060, 0, &D_09D63A70_stage117, 0, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 0, &D_09D63A80_stage117, 0x200, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, &D_09D63A90_stage117, 0x200, 0, 0, 6, 1);
    this->Unk09A4F060_0::vfunc_24();
}

}
