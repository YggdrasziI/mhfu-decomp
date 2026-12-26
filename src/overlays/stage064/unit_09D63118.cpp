/* unit_09D63118: module stage064 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage064.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D639A0_stage064[];
extern Vec D_09D63F70_stage064[];
extern Vec D_09D63F80_stage064[];
extern Unk089BE550_34 D_09D63A40_stage064[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C526C(Unk09A4F060 *, Unk089BE550_34 *);

void Unk089C2508::func_09D63118_stage064() {
    func_088C354C(D_09A4F060, D_09D639A0_stage064);
    func_088C493C(D_09A4F060, 4, D_09D63F70_stage064, 0, 0x200, 0, 3, 1);
    func_088C493C(D_09A4F060, 1, D_09D63F80_stage064, 0x100, 0, 0, 0xA, 1);
    func_088C526C(D_09A4F060, D_09D63A40_stage064);
    this->func_088CACCC();
}

}
