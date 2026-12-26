/* unit_09D63118: module stage045 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage045.
 * Same code as func_09D63118_stage007 (src/overlays/stage007/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63530_stage045[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);

void Unk089C1714::func_09D63118_stage045() {
    func_088C3640(D_09A4F060, 0, D_09D63530_stage045);
    this->func_088CACCC();
}

}
