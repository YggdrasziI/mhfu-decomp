/* unit_09D63118: module stage119 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage119.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D634B0_stage119[];
extern Vec D_09D639F0_stage119;

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C473C(Unk09A4F060 *, s32, Unk089BE3F0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C4D6C::vfunc_24() {
    func_088C3640(D_09A4F060, 3, D_09D634B0_stage119);
    func_088C493C(D_09A4F060, 1, &D_09D639F0_stage119, 0, 0x80, 0, 5, 1);
    this->Unk09A4F060_0::vfunc_24();
}

}
