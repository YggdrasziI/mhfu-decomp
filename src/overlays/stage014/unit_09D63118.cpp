/* unit_09D63118: module stage014 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage014.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63390_stage014[];

extern void func_088C3948(Unk09A4F060 *, s32, Vec *, short, short, Vec *, short);

void Unk089C0050::func_09D63118_stage014() {
    func_088C3948(D_09A4F060, 2, D_09D63390_stage014, 0x10, 2, 0, 0);
    this->func_088CACCC();
}

}
