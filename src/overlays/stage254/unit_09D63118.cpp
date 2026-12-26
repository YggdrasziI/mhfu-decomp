/* unit_09D63118: module stage254 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage254.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D638B0_stage254[];
extern Unk089BE410_34 D_09D638D0_stage254[];
extern Unk089BE410_34 D_09D638F0_stage254[];
extern Unk089BE410_34 D_09D63910_stage254[];
extern Unk089BE690_34 D_09D63930_stage254[];
extern Vec D_09D63E70_stage254[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C4844(Unk09A4F060 *, Unk089BE410_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C6944(Unk09A4F060 *, Unk089BE690_34 *);

void Unk089CB0E0::func_09D63118_stage254() {
    func_088C4844(D_09A4F060, D_09D638D0_stage254);
    func_088C4844(D_09A4F060, D_09D638F0_stage254);
    func_088C4844(D_09A4F060, D_09D63910_stage254);
    func_088C493C(D_09A4F060, 0, D_09D63E70_stage254, 0, 0, 0, 0x16, 0);
    func_088C493C(D_09A4F060, 0, D_09D63E70_stage254, 0x100, 0, 0, 4, 1);
    func_088C3640(D_09A4F060, 3, D_09D638B0_stage254);
    func_088C6944(D_09A4F060, D_09D63930_stage254);
    this->func_088CACCC();
}

}
