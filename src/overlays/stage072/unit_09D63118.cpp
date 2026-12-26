/* unit_09D63118: module stage072 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage072.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D63490_stage072[];
extern Vec D_09D639F0_stage072[];
extern Vec D_09D63A00_stage072[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C5174(Unk09A4F060 *, Unk089BE530_34 *);
extern void func_088C526C(Unk09A4F060 *, Unk089BE550_34 *);

void Unk089C2AE8::func_09D63118_stage072() {
    func_088C435C(D_09A4F060, D_09D63490_stage072);
    func_088C493C(D_09A4F060, 0x11, D_09D639F0_stage072, 0, 0, 0, 0, 1);
    func_088C493C(D_09A4F060, 1, D_09D63A00_stage072, 0, 0x80, 0, 1, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A00_stage072, 0x200, 0, 0, 2, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63A00_stage072, 0, 0, 0, 3, 1);
    this->func_088CACCC();
}

}
