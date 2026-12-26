/* unit_09D63118: module stage204 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage204.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D63580_stage204[];
extern Unk089BE1F0_34 D_09D63710_stage204[];
extern Vec D_09D63730_stage204[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C8BD8::func_09D63118_stage204() {
    func_088C354C(D_09A4F060, D_09D63580_stage204);
    func_088C3640(D_09A4F060, 0, D_09D63710_stage204);
    func_088C493C(D_09A4F060, 4, D_09D63730_stage204, 0, 0x40, 0, 2, 1);
    func_088C493C(D_09A4F060, 0, D_09D63730_stage204, 0x12C, 0, 0, 3, 1);
    this->func_088CACCC();
}

}
