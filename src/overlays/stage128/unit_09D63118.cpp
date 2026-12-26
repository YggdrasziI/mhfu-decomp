/* unit_09D63118: module stage128 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage128.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63A00_stage128[];
extern Vec D_09D63A10_stage128[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C5408::func_09D63118_stage128() {
    func_088C493C(D_09A4F060, 2, D_09D63A00_stage128, 0x400, 0, 0, 0xA, 0);
    func_088C493C(D_09A4F060, 0, D_09D63A10_stage128, 0x400, 0, 0, 0xB, 0);
    this->func_088CACCC();
}

}
