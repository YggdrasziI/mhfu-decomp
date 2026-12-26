/* unit_09D63118: module stage213 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage213.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63408_stage213[];
extern Unk089BE230_34 D_09D63460_stage213[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3850(Unk09A4F060 *, Unk089BE230_34 *);

void Unk089C92C4::func_09D63118_stage213() {
    func_088C3640(D_09A4F060, 3, D_09D63408_stage213);
    func_088C3850(D_09A4F060, D_09D63460_stage213);
    this->func_088CACCC();
}

}
