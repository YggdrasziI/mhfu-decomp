/* unit_09D63118: module stage034 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage034.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63630_stage034[];
extern Unk089BE5B0_34 D_09D63640_stage034[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C566C(Unk09A4F060 *, Unk089BE5B0_34 *);

void Unk089C0F00::func_09D63118_stage034() {
    func_088C493C(D_09A4F060, 0, D_09D63630_stage034, 0, 0x100, 0, 7, 1);
    func_088C566C(D_09A4F060, D_09D63640_stage034);
    this->func_088CACCC();
}

}
