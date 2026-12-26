/* unit_09D63118: module stage006 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage006.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE510_34 D_09D633B0_stage006[];

extern void func_088C507C(Unk09A4F060 *, Unk089BE510_34 *);

void Unk089BFA70::func_09D63118_stage006() {
    func_088C507C(D_09A4F060, D_09D633B0_stage006);
    func_088C507C(D_09A4F060, D_09D633B0_stage006);
    this->func_088CACCC();
}

}
