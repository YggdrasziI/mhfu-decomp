/* unit_09D63118: module stage165 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage165.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63A70_stage165[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C6F34::func_09D63118_stage165() {
    func_088C493C(D_09A4F060, 1, D_09D63A70_stage165, 0x200, 0, 0, 4, 1);
    this->func_088CACCC();
}

}
