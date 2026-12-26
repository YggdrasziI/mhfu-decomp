/* unit_09D63118: module stage129 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage129.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63A70_stage129[];
extern Vec D_09D63A80_stage129[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C54C4::func_09D63118_stage129() {
    func_088C493C(D_09A4F060, 2, D_09D63A70_stage129, 0x400, 0, 0, 7, 0);
    func_088C493C(D_09A4F060, 0, D_09D63A80_stage129, 0, 0x800, 0, 8, 0);
    this->func_088CACCC();
}

}
