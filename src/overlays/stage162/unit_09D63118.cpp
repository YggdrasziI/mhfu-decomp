/* unit_09D63118: module stage162 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage162.
 * Same code as func_09D63118_stage003 (src/overlays/stage003/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE550_34 D_09D63BA0_stage162[];

extern void func_088C526C(Unk09A4F060 *, Unk089BE550_34 *);

void Unk089C6D00::func_09D63118_stage162() {
    func_088C526C(D_09A4F060, D_09D63BA0_stage162);
    this->func_088CACCC();
}

}
