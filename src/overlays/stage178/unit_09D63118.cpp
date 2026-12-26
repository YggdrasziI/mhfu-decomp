/* unit_09D63118: module stage178 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage178.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE590_34 D_09D63510_stage178[];
extern Unk089BE590_34 D_09D63530_stage178[];
extern Unk089BE590_34 D_09D63550_stage178[];
extern Unk089BE590_34 D_09D63570_stage178[];

extern void func_088C547C(Unk09A4F060 *, Unk089BE590_34 *);

void Unk089C78C0::func_09D63118_stage178() {
    func_088C547C(D_09A4F060, D_09D63510_stage178);
    func_088C547C(D_09A4F060, D_09D63530_stage178);
    func_088C547C(D_09A4F060, D_09D63550_stage178);
    func_088C547C(D_09A4F060, D_09D63570_stage178);
    this->func_088CACCC();
}

}
