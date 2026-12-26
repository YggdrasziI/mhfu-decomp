/* unit_09D63118: module stage079 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage079.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D63540_stage079[];
extern Unk089BE550_34 D_09D635C0_stage079[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C5174(Unk09A4F060 *, Unk089BE530_34 *);
extern void func_088C526C(Unk09A4F060 *, Unk089BE550_34 *);

void Unk089C300C::func_09D63118_stage079() {
    func_088C435C(D_09A4F060, D_09D63540_stage079);
    func_088C526C(D_09A4F060, D_09D635C0_stage079);
    this->func_088CACCC();
}

}
