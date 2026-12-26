/* unit_09D63118: module stage159 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage159.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D63468_stage159[];
extern Unk089BE530_34 D_09D634C0_stage159[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C5174(Unk09A4F060 *, Unk089BE530_34 *);

void Unk089C6ACC::func_09D63118_stage159() {
    func_088C435C(D_09A4F060, D_09D63468_stage159);
    func_088C5174(D_09A4F060, D_09D634C0_stage159);
    this->func_088CACCC();
}

}
