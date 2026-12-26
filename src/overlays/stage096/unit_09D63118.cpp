/* unit_09D63118: module stage096 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage096.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63970_stage096[];
extern Unk089BE370_34 D_09D63408_stage096[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);

void Unk089C3C88::func_09D63118_stage096() {
    func_088C493C(D_09A4F060, 0, D_09D63970_stage096, 0x100, 0, 0, 6, 1);
    func_088C435C(D_09A4F060, D_09D63408_stage096);
    this->func_088CACCC();
}

}
