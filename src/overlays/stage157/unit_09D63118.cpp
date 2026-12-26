/* unit_09D63118: module stage157 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage157.
 * Same code as func_09D63118_stage016 (src/overlays/stage016/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D634B0_stage157[];
extern Vec D_09D639F0_stage157[];
extern Vec D_09D63A00_stage157[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C6954::func_09D63118_stage157() {
    func_088C435C(D_09A4F060, D_09D634B0_stage157);
    func_088C493C(D_09A4F060, 0, D_09D639F0_stage157, 0x200, 0, 0, 0, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63A00_stage157, 0, 0, 0, 1, 1);
    this->func_088CACCC();
}

}
