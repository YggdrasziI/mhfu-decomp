/* unit_09D63118: module stage053 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage053.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63440_stage053[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);

void Unk089C1CF4::func_09D63118_stage053() {
    func_088C3640(D_09A4F060, 3, D_09D63440_stage053);
    this->func_088CACCC();
}

}
