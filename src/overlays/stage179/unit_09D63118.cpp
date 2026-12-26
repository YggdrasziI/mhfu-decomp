/* unit_09D63118: module stage179 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage179.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE3D0_34 D_09D635D0_stage179[];
extern Unk089BE3D0_34 D_09D635F0_stage179[];
extern Unk089BE3D0_34 D_09D63610_stage179[];
extern Unk089BE3D0_34 D_09D63630_stage179[];
extern Unk089BE3D0_34 D_09D63650_stage179[];
extern Vec D_09D63C00_stage179[];
extern Vec D_09D63C10_stage179[];

extern void func_088C4644(Unk09A4F060 *, Unk089BE3D0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C797C::func_09D63118_stage179() {
    func_088C4644(D_09A4F060, D_09D635D0_stage179);
    func_088C4644(D_09A4F060, D_09D635F0_stage179);
    func_088C4644(D_09A4F060, D_09D63610_stage179);
    func_088C4644(D_09A4F060, D_09D63630_stage179);
    func_088C4644(D_09A4F060, D_09D63650_stage179);
    func_088C493C(D_09A4F060, 0, D_09D63C00_stage179, 0x400, 0, 0, 0x12, 0);
    func_088C493C(D_09A4F060, 0, D_09D63C10_stage179, 0x320, 0, 0, 0x13, 0);
    this->func_088CACCC();
}

}
