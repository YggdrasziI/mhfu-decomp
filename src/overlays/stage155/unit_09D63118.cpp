/* unit_09D63118: module stage155 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage155.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D63380_stage155[];
extern Unk089BE1B0_34 D_09D633D0_stage155[];
extern Unk089BE370_34 D_09D63420_stage155[];
extern Unk089BE530_34 D_09D63480_stage155[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C5174(Unk09A4F060 *, Unk089BE530_34 *);

void Unk089C67DC::func_09D63118_stage155() {
    func_088C354C(D_09A4F060, D_09D63380_stage155);
    func_088C354C(D_09A4F060, D_09D633D0_stage155);
    func_088C435C(D_09A4F060, D_09D63420_stage155);
    func_088C5174(D_09A4F060, D_09D63480_stage155);
    this->func_088CACCC();
}

}
