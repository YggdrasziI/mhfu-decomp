/* unit_09D63118: module stage073 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage073.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D633C8_stage073[];
extern Unk089BE530_34 D_09D63420_stage073[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C5174(Unk09A4F060 *, Unk089BE530_34 *);
extern void func_088C526C(Unk09A4F060 *, Unk089BE550_34 *);

void Unk089C2BA4::func_09D63118_stage073() {
    func_088C435C(D_09A4F060, D_09D633C8_stage073);
    func_088C5174(D_09A4F060, D_09D63420_stage073);
    this->func_088CACCC();
}

}
