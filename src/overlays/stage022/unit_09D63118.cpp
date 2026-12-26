/* unit_09D63118: module stage022 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage022.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D639F0_stage022[];
extern Vec D_09D63A00_stage022[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C0630::func_09D63118_stage022() {
    func_088C493C(D_09A4F060, 0, D_09D639F0_stage022, 0x200, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A00_stage022, 0x200, 0, 0, 6, 1);
    this->func_088CACCC();
}

}
