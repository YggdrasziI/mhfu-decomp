/* unit_09D63118: module stage049 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage049.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D635E0_stage049[];
extern Unk089BE210_34 D_09D63600_stage049[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3748(Unk09A4F060 *, s32, Unk089BE210_34 *);

void Unk089C1A04::func_09D63118_stage049() {
    func_088C3640(D_09A4F060, 0, D_09D635E0_stage049);
    func_088C3748(D_09A4F060, 0, D_09D63600_stage049);
    this->func_088CACCC();
}

}
