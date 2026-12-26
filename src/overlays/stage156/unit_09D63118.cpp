/* unit_09D63118: module stage156 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage156.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE2D0_34 D_09D633C0_stage156[];
extern Unk089BE370_34 D_09D633E0_stage156[];

extern void func_088C3DE8(Unk09A4F060 *, Unk089BE2D0_34 *, s32);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);

void Unk089C6898::func_09D63118_stage156() {
    func_088C3DE8(D_09A4F060, D_09D633C0_stage156, 1);
    func_088C435C(D_09A4F060, D_09D633E0_stage156);
    this->func_088CACCC();
}

}
