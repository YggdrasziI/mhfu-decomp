/* unit_09D63118: module stage214 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage214.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63588_stage214[];
extern Unk089BE230_34 D_09D635E0_stage214[];
extern Vec D_09D635F0_stage214[];
extern Vec D_09D63600_stage214[];
extern Vec D_09D63610_stage214[];
extern Vec D_09D63620_stage214[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3850(Unk09A4F060 *, Unk089BE230_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C9380::func_09D63118_stage214() {
    func_088C3640(D_09A4F060, 3, D_09D63588_stage214);
    func_088C3850(D_09A4F060, D_09D635E0_stage214);
    func_088C493C(D_09A4F060, 0x200, D_09D635F0_stage214, 0x3c, 0x2d0, 0x80, 1, 1);
    func_088C493C(D_09A4F060, 0, D_09D63600_stage214, 0, 0, 0, 2, 1);
    func_088C493C(D_09A4F060, 0, D_09D63610_stage214, 0, 0x100, 0, 3, 1);
    func_088C493C(D_09A4F060, 0, D_09D63620_stage214, 0x100, 0, 0, 4, 1);
    this->func_088CACCC();
}

}
