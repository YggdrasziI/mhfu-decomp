/* unit_09D63118: module stage158 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage158.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D634B8_stage158[];
extern Vec D_09D639F0_stage158[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C6A10::func_09D63118_stage158() {
    func_088C435C(D_09A4F060, D_09D634B8_stage158);
    func_088C493C(D_09A4F060, 0x10, D_09D639F0_stage158, 0, 0, 0, 6, 1);
    this->func_088CACCC();
}

}
