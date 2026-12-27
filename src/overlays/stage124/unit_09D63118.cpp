/* unit_09D63118: module stage124 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage124.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern unsigned char D_09D639F0_stage124[];
extern Vec D_09D63A00_stage124;
extern Vec D_09D63A10_stage124;

extern void func_088C454C(Unk09A4F060 *, unsigned char *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C5118::vfunc_24() {
    func_088C454C(D_09A4F060, D_09D639F0_stage124);
    func_088C493C(D_09A4F060, 0, &D_09D63A00_stage124, 0, 0x400, 0, 7, 0);
    func_088C493C(D_09A4F060, 0, &D_09D63A10_stage124, 0x400, 0, 0, 8, 0);
    this->Unk09A4F060_0::vfunc_24();
}

}
