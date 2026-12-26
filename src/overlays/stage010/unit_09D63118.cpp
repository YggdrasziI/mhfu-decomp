/* unit_09D63118: module stage010 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage010.
 * Same code as func_09D63118_stage003 (src/overlays/stage003/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE310_34 D_09D63520_stage010[];

extern void func_088C4010(Unk09A4F060 *, Unk089BE310_34 *);

void Unk089BFD60::func_09D63118_stage010() {
    func_088C4010(D_09A4F060, D_09D63520_stage010);
    this->func_088CACCC();
}

}
