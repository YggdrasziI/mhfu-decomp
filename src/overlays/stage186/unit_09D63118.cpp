/* unit_09D63118: module stage186 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage186.
 * Same code as func_09D63118_stage033 (src/overlays/stage033/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D636E0_stage186[];
extern Unk089BE4B0_34 D_09D63700_stage186[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C4D94(Unk09A4F060 *, Unk089BE4B0_34 *);

void Unk089C7EA0::func_09D63118_stage186() {
    func_088C3640(D_09A4F060, 0, D_09D636E0_stage186);
    func_088C4D94(D_09A4F060, D_09D63700_stage186);
    this->func_088CACCC();
}

}
